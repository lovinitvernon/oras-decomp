#include "DllBattle/EventHandlers.h"

// Battle event handlers that scale a move's numbers (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000B8FA8 f_DllBattle_000B8FA8
extern "C" void f_DllBattle_000B8FA8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon &&
        static_cast<s32>(f_DllBattle_000777A0(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4)))) <= 0x32000) {
        f_DllBattle_00050DC0(0x32, 0x2000);
    }
}

//! DllBattle:0x000B96E0 f_DllBattle_000B96E0
extern "C" void f_DllBattle_000B96E0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        BattlePokemon* target = f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4));
        u32 mine = f_DllBattle_0006D410(flow, user, 0);
        u32 theirs = f_DllBattle_0006D410(flow, target, 0);
        u32 power = theirs * 25 / mine + 1;
        if (power > 150) {
            power = 150;
        }
        f_DllBattle_0006B618(0x31, power);
    }
}

//! DllBattle:0x000B9900 f_DllBattle_000B9900 set=fpreg
extern "C" void f_DllBattle_000B9900(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        u32 most = f_DllBattle_0007A934(user, VALUE_MAX_HEALTH);
        u32 share = f_DllBattle_00000A58(f_DllBattle_0007A934(user, VALUE_HEALTH) * 48, most);
        if (share == 0) {
            share = 1;
        }
        u32 i;
        for (i = 0; i < 5; i++) {
            if (data_DllBattle_000DEB3C[i].unk_0 >= share) {
                break;
            }
        }
        f_DllBattle_0006B618(0x31, data_DllBattle_000DEB3C[i].unk_2);
    }
}

//! DllBattle:0x000B9E58 f_DllBattle_000B9E58
extern "C" void f_DllBattle_000B9E58(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon &&
        f_DllBattle_00050988(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4)), STATE_FLAG_UNDERWATER) != 0) {
        f_DllBattle_00050DC0(0x36, 0x2000);
    }
}

//! DllBattle:0x000BA1F4 f_DllBattle_000BA1F4
extern "C" void f_DllBattle_000BA1F4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon &&
        f_DllBattle_0007399C(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4))) != 0) {
        f_DllBattle_0006B618(0x31, f_DllBattle_00071668(0x31) * 2);
    }
}

//! DllBattle:0x000BA24C f_DllBattle_000BA24C
extern "C" void f_DllBattle_000BA24C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon &&
        f_DllBattle_00050988(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4)), STATE_FLAG_IN_AIR) != 0) {
        f_DllBattle_0006B618(0x31, f_DllBattle_00071668(0x31) * 2);
    }
}

//! DllBattle:0x000BA958 f_DllBattle_000BA958
extern "C" void f_DllBattle_000BA958(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        BattlePokemon* target = f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4));
        s32 mine = f_DllBattle_0006D410(flow, user, 0);
        s32 theirs = f_DllBattle_0006D410(flow, target, 0);
        s32 ratio = f_DllBattle_00000A58(mine, theirs);
        u32 power;
        if (ratio >= 4) {
            power = 150;
        } else if (ratio >= 3) {
            power = 120;
        } else if (ratio >= 2) {
            power = 80;
        } else if (ratio >= 1) {
            power = 60;
        } else {
            power = 40;
        }
        f_DllBattle_0006B618(0x31, power);
    }
}

//! DllBattle:0x000BB540 f_DllBattle_000BB540
extern "C" void f_DllBattle_000BB540(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (*work == 2 && f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x16) == 12) {
        f_DllBattle_00050DC0(0x32, 0x2000);
    }
}

//! DllBattle:0x000BB588 f_DllBattle_000BB588
extern "C" void f_DllBattle_000BB588(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        void* record = f_DllBattle_0001D9EC(flow);
        u32 count = f_DllBattle_000D3690(record, 1);
        for (u8 i = 0; i < count; i++) {
            if (f_DllBattle_000504E4(pokemon, f_DllBattle_000D36C4(record, 1, i)) != 0) {
                f_DllBattle_00050DC0(0x32, 0x2000);
                return;
            }
        }
    }
}

//! DllBattle:0x000BBD44 f_DllBattle_000BBD44
extern "C" void f_DllBattle_000BBD44(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_0004FF5C(flow) != 0) {
        f_DllBattle_0006B618(0x31, f_DllBattle_00071668(0x31) * 2);
    }
}

//! DllBattle:0x000BC710 f_DllBattle_000BC710 set=fpreg
extern "C" void f_DllBattle_000BC710(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        s32 total = 0;
        for (u32 i = 0; i < 7; i++) {
            s32 stage = f_DllBattle_0007A934(user, data_DllBattle_000DCE05[i]) - 6;
            if (stage > 0) {
                total += stage;
            }
        }
        if (total != 0) {
            f_DllBattle_0006B618(0x31, f_DllBattle_00071668(0x31) + total * 20);
        }
    }
}

//! DllBattle:0x000BC888 f_DllBattle_000BC888
extern "C" void f_DllBattle_000BC888(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon &&
        f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4)), CONDITION_POISON) != 0) {
        f_DllBattle_00050DC0(0x32, 0x2000);
    }
}

//! DllBattle:0x000BD5F8 f_DllBattle_000BD5F8
extern "C" void f_DllBattle_000BD5F8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u32 power =
            f_DllBattle_000A7388(120, f_DllBattle_000777A0(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4)))) / 100;
        if (power == 0) {
            power = 1;
        }
        f_DllBattle_0006B618(0x31, power);
    }
}

//! DllBattle:0x000BD870 f_DllBattle_000BD870
extern "C" void f_DllBattle_000BD870(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon &&
        f_DllBattle_00050754(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4)), TURN_FLAG_ACTED) != 0) {
        f_DllBattle_0006B618(0x31, f_DllBattle_00071668(0x31) * 2);
    }
}

//! DllBattle:0x000BDB84 f_DllBattle_000BDB84
extern "C" void f_DllBattle_000BDB84(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        ++*work;
        f_DllBattle_0006B618(0x31, *work * 10);
    }
}

//! DllBattle:0x000BDCDC f_DllBattle_000BDCDC
extern "C" void f_DllBattle_000BDCDC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon &&
        f_DllBattle_00050988(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4)), STATE_FLAG_UNDERWATER) != 0) {
        f_DllBattle_00050DC0(0x36, 0x2000);
    }
}

//! DllBattle:0x000BE674 f_DllBattle_000BE674
extern "C" void f_DllBattle_000BE674(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u32 roll = f_DllBattle_000506F8(0x50);
        u32 power;
        if (roll < 0x28) {
            power = 0x28;
        } else if (roll < 0x46) {
            power = 0x50;
        } else {
            power = 0x78;
        }
        f_DllBattle_0006B618(0x31, power);
    }
}

//! DllBattle:0x000BED60 f_DllBattle_000BED60
extern "C" void f_DllBattle_000BED60(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        f_DllBattle_0006B618(
            0x31, static_cast<s16>(f_DllBattle_0004FA68(f_DllBattle_00058C4C(flow, pokemon), COUNTER_STOCKPILE)) * 100);
    }
}

//! DllBattle:0x000BF028 f_DllBattle_000BF028
extern "C" void f_DllBattle_000BF028(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon &&
        f_DllBattle_00050988(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4)), STATE_FLAG_UNDERGROUND) != 0) {
        f_DllBattle_00050DC0(0x36, 0x2000);
    }
}

//! DllBattle:0x000BFB68 f_DllBattle_000BFB68
extern "C" void f_DllBattle_000BFB68(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && *work != 0) {
        f_DllBattle_0006B618(0x31, 0x96);
    }
}

//! DllBattle:0x000C0290 f_DllBattle_000C0290
extern "C" void f_DllBattle_000C0290(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        if (*work == 0) {
            *work = 10;
        }
        f_DllBattle_0006B618(0x31, *work);
    }
}

//! DllBattle:0x000C02D0 f_DllBattle_000C02D0
extern "C" void f_DllBattle_000C02D0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon &&
        f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4)), CONDITION_SLEEP) != 0) {
        f_DllBattle_0006B618(0x31, f_DllBattle_00071668(0x31) * 2);
    }
}

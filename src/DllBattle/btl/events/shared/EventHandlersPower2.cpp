#include "DllBattle/EventHandlers.h"

// Battle event handlers that scale a move's numbers (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

static void TypeBoost(s32* work, Unk_Flow* flow, u8 pokemon, u32 type) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x16) == type) {
        if (*work == 1 || f_DllBattle_00050648(flow) != 0) {
            f_DllBattle_00050DC0(0x32, 0x14CD);
        }
    }
}

//! DllBattle:0x000B1EF4 f_DllBattle_000B1EF4 set=fpreg
extern "C" void f_DllBattle_000B1EF4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    TypeBoost(work, flow, pokemon, 0xc);
}

//! DllBattle:0x000B1FD8 f_DllBattle_000B1FD8 set=fpreg
extern "C" void f_DllBattle_000B1FD8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    TypeBoost(work, flow, pokemon, 0x2);
}

//! DllBattle:0x000B203C f_DllBattle_000B203C set=fpreg
extern "C" void f_DllBattle_000B203C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    TypeBoost(work, flow, pokemon, 0x9);
}

//! DllBattle:0x000B21B8 f_DllBattle_000B21B8 set=fpreg
extern "C" void f_DllBattle_000B21B8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    TypeBoost(work, flow, pokemon, 0x4);
}

//! DllBattle:0x000B2280 f_DllBattle_000B2280 set=fpreg
extern "C" void f_DllBattle_000B2280(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    TypeBoost(work, flow, pokemon, 0x1);
}

//! DllBattle:0x000B22E4 f_DllBattle_000B22E4 set=fpreg
extern "C" void f_DllBattle_000B22E4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    TypeBoost(work, flow, pokemon, 0xe);
}

//! DllBattle:0x000B279C f_DllBattle_000B279C set=fpreg
extern "C" void f_DllBattle_000B279C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    TypeBoost(work, flow, pokemon, 0xf);
}

//! DllBattle:0x000B2828 f_DllBattle_000B2828 set=fpreg
extern "C" void f_DllBattle_000B2828(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    TypeBoost(work, flow, pokemon, 0x8);
}

//! DllBattle:0x000B37FC f_DllBattle_000B37FC
extern "C" void f_DllBattle_000B37FC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00000860(f_DllBattle_00071668(0x12)) == 2) {
        f_DllBattle_00050DC0(0x36, 0x1800);
    }
}

//! DllBattle:0x000B3840 f_DllBattle_000B3840
extern "C" void f_DllBattle_000B3840(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u16 species = f_DllBattle_00058C4C(flow, pokemon)->species;
        if ((species == 0x17C || species == 0x17D) && f_DllBattle_00071668(0x1B) == 2) {
            f_DllBattle_00050DC0(0x36, 0x1800);
        }
    }
}

//! DllBattle:0x000B3C5C f_DllBattle_000B3C5C
extern "C" void f_DllBattle_000B3C5C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        f_DllBattle_00050DC0(0x36, f_DllBattle_00050B20(factor));
    }
}

//! DllBattle:0x000B4368 f_DllBattle_000B4368
extern "C" void f_DllBattle_000B4368(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon) {
        u16 species = f_DllBattle_00058C4C(flow, pokemon)->species;
        if ((species == 0x17C || species == 0x17D) && f_DllBattle_00071668(0x1B) == 2) {
            f_DllBattle_00050DC0(0x36, 0x1800);
        }
    }
}

//! DllBattle:0x000B46B8 f_DllBattle_000B46B8
extern "C" void f_DllBattle_000B46B8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00000860(f_DllBattle_00071668(0x12)) == 1) {
        f_DllBattle_00050DC0(0x36, 0x1800);
    }
}

//! DllBattle:0x000B53C8 f_DllBattle_000B53C8
extern "C" void f_DllBattle_000B53C8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0004FEFC(static_cast<u8>(f_DllBattle_00071668(2))) == pokemon) {
        f_DllBattle_00050DC0(0x36, 0x400);
    }
}

//! DllBattle:0x000B5460 f_DllBattle_000B5460
extern "C" void f_DllBattle_000B5460(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0004FEFC(static_cast<u8>(f_DllBattle_00071668(2))) == pokemon) {
        f_DllBattle_00050DC0(0x36, 0x2000);
    }
}

//! DllBattle:0x000B597C f_DllBattle_000B597C
extern "C" void f_DllBattle_000B597C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0004FEFC(static_cast<u8>(f_DllBattle_00071668(4))) == pokemon && f_DllBattle_00071668(0x1B) == 1 &&
        f_DllBattle_00071668(0x46) == 0) {
        u32 rule = f_DllBattle_0004FE50(flow);
        u32 rate;
        if (rule == 0 || rule == 3) {
            rate = 0x800;
        } else {
            rate = 0xAAC;
        }
        f_DllBattle_00050DC0(0x36, rate);
    }
}

//! DllBattle:0x000B5D1C f_DllBattle_000B5D1C
extern "C" void f_DllBattle_000B5D1C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0004FEFC(static_cast<u8>(f_DllBattle_00071668(4))) == pokemon && f_DllBattle_00071668(0x1B) == 2 &&
        f_DllBattle_00071668(0x46) == 0) {
        u32 rule = f_DllBattle_0004FE50(flow);
        u32 rate;
        if (rule == 0 || rule == 3) {
            rate = 0x800;
        } else {
            rate = 0xAAC;
        }
        f_DllBattle_00050DC0(0x36, rate);
    }
}

//! DllBattle:0x000B7C74 f_DllBattle_000B7C74
extern "C" void f_DllBattle_000B7C74(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon &&
        f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4)), CONDITION_PARALYSIS) != 0) {
        f_DllBattle_0006B618(0x31, f_DllBattle_00071668(0x31) * 2);
    }
}

//! DllBattle:0x000B80C8 f_DllBattle_000B80C8 set=fpreg
extern "C" void f_DllBattle_000B80C8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        BattlePokemon* target = f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4));
        s32 total = 0;
        for (u32 i = 0; i < 7; i++) {
            s32 stage = f_DllBattle_0007A934(target, data_DllBattle_000DCDF7[i]);
            if (stage > 6) {
                total += stage - 6;
            }
        }
        u32 power = 60 + total * 20;
        if (power > 200) {
            power = 200;
        }
        f_DllBattle_0006B618(0x31, power);
    }
}

//! DllBattle:0x000B879C f_DllBattle_000B879C
extern "C" void f_DllBattle_000B879C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00058C4C(flow, pokemon)->item == 0) {
        f_DllBattle_0006B618(0x31, f_DllBattle_00071668(0x31) * 2);
    }
}

//! DllBattle:0x000B87EC f_DllBattle_000B87EC
extern "C" void f_DllBattle_000B87EC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon &&
        f_DllBattle_00050754(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4)), TURN_FLAG_DAMAGED) != 0) {
        f_DllBattle_0006B618(0x31, f_DllBattle_00071668(0x31) * 2);
    }
}

//! DllBattle:0x000B8E14 f_DllBattle_000B8E14
extern "C" void f_DllBattle_000B8E14(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        u8 target = f_DllBattle_00071668(4);
        BattleHit hit;
        u8 i = 0;
        while (f_DllBattle_0004FA00(user, 0, i++, &hit) != 0) {
            if (hit.attacker == target && hit.damage != 0) {
                f_DllBattle_0006B618(0x31, f_DllBattle_00071668(0x31) * 2);
                break;
            }
        }
    }
}

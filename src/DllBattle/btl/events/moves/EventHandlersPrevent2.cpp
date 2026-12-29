#include "DllBattle/EventHandlers.h"

// Battle event handlers that stop something from happening (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000C0AD0 f_DllBattle_000C0AD0
extern "C" void f_DllBattle_000C0AD0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_0004FF5C(flow) != 0) {
        f_DllBattle_0006B618(0x53, 1);
    }
}

//! DllBattle:0x000C0D60 f_DllBattle_000C0D60 set=fpreg
extern "C" void f_DllBattle_000C0D60(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0006B618(0x53, 1) != 0) {
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x2FF);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C0DC8 f_DllBattle_000C0DC8
extern "C" void f_DllBattle_000C0DC8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Unk_Text* text = reinterpret_cast<Unk_Text*>(f_DllBattle_00071668(0x40));
        u16 move = f_DllBattle_00071668(0x12);
        f_DllBattle_00051210(text, 1, 0x7E);
        f_DllBattle_000511D8(text, move);
        f_DllBattle_0006B618(0x53, 1);
    }
}

static bool Full(Unk_Flow* flow, u8 pokemon) {
    return f_DllBattle_0004F808(flow, pokemon) != 0;
}

//! DllBattle:0x000C1310 f_DllBattle_000C1310
extern "C" void f_DllBattle_000C1310(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        u32 count = f_DllBattle_0004FA68(f_DllBattle_00058C4C(flow, pokemon), COUNTER_PROTECT);
        if (count != 0) {
            if (count >= 7) {
                count = 6;
            }
            if (f_DllBattle_000506F8(data_DllBattle_000DED28[count]) != 0) {
                f_DllBattle_0006B618(0x23, 0x1F);
                return;
            }
        }
        if (Full(flow, pokemon)) {
            f_DllBattle_0006B618(0x23, 0x1F);
        }
    }
}

//! DllBattle:0x000C150C f_DllBattle_000C150C
extern "C" void f_DllBattle_000C150C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && static_cast<u8>(f_DllBattle_00071668(0x23)) == 0) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        if (f_DllBattle_0005BCEC(user, CONDITION_SLEEP) != 0) {
            f_DllBattle_0006B618(0x23, 0x1F);
            return;
        }
        if (f_DllBattle_0005BCEC(user, CONDITION_HEAL_BLOCK) != 0) {
            f_DllBattle_0006B618(0x23, 13);
            return;
        }
        if (f_DllBattle_00051254(user) != 0) {
            f_DllBattle_0006B618(0x23, 14);
            return;
        }
        u16 ability = f_DllBattle_0007A934(user, VALUE_WORKING_ABILITY);
        if (ability == 15 || ability == 0x48) {
            f_DllBattle_0006B618(0x23, 15);
        }
    }
}

//! DllBattle:0x000C20C8 f_DllBattle_000C20C8
extern "C" void f_DllBattle_000C20C8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 target = f_DllBattle_00071668(4);
        if (target != 0x1F && f_DllBattle_000504E4(pokemon, target) != 0) {
            f_DllBattle_0006B618(0x42, 1);
        }
    }
}

//! DllBattle:0x000C217C f_DllBattle_000C217C
extern "C" void f_DllBattle_000C217C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon &&
        f_DllBattle_0004FA68(f_DllBattle_00058C4C(flow, pokemon), COUNTER_STOCKPILE) == 0) {
        f_DllBattle_0006B618(0x23, 0x1F);
    }
}

//! DllBattle:0x000C21C8 f_DllBattle_000C21C8
extern "C" void f_DllBattle_000C21C8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && static_cast<u8>(f_DllBattle_00071668(0x23)) == 2) {
        f_DllBattle_0006B618(0x42, 1);
    }
}

//! DllBattle:0x000C2208 f_DllBattle_000C2208
extern "C" void f_DllBattle_000C2208(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        u8 reason = f_DllBattle_00071668(0x23);
        if (reason == 2) {
            f_DllBattle_0006B618(0x23, 0);
        } else if (f_DllBattle_0005BCEC(user, CONDITION_SLEEP) == 0) {
            f_DllBattle_0006B618(0x23, 0x1F);
        }
    }
}

static void Fail(Unk_Flow* flow, u8 pokemon) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_0005CCC4(f_DllBattle_00058C4C(flow, pokemon)) == 0) {
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x2FC);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_000511D8(&request->text, f_DllBattle_00071668(0x12));
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C2408 f_DllBattle_000C2408 set=fpreg
extern "C" void f_DllBattle_000C2408(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_0006B618(0x53, 1) != 0) {
        Fail(flow, pokemon);
    }
}

//! DllBattle:0x000C251C f_DllBattle_000C251C
extern "C" void f_DllBattle_000C251C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Unk_Text* text = reinterpret_cast<Unk_Text*>(f_DllBattle_00071668(0x40));
        u16 move = f_DllBattle_00071668(0x12);
        f_DllBattle_00051210(text, 1, 0x7F);
        f_DllBattle_000511D8(text, move);
        f_DllBattle_0006B618(0x53, 1);
    }
}

//! DllBattle:0x000C257C f_DllBattle_000C257C
extern "C" void f_DllBattle_000C257C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_0004FE60(flow, f_DllBattle_00071668(4)) != 0) {
        f_DllBattle_0006B618(0x41, 1);
    }
}

//! DllBattle:0x000C25C8 f_DllBattle_000C25C8 set=fpreg
extern "C" void f_DllBattle_000C25C8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00058C98(flow) != 0 || f_DllBattle_0004FE50(flow) != 0) {
        f_DllBattle_0006B618(0x23, 0x1F);
    }
    if (f_DllBattle_0001E558(flow, pokemon) == 0) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        if (f_DllBattle_0005BCEC(user, 8) != 0 || f_DllBattle_0005BCEC(user, CONDITION_CANNOT_ESCAPE) != 0 ||
            f_DllBattle_000502B0(flow, 9)) {
            f_DllBattle_0006B618(0x23, 0x1F);
        }
    }
}

//! DllBattle:0x000C2BF4 f_DllBattle_000C2BF4
extern "C" void f_DllBattle_000C2BF4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon &&
        f_DllBattle_00075DB4(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4)), 2) != 0) {
        f_DllBattle_0006B618(0x41, 1);
    }
}

static void Bounce(Unk_Flow* flow, u8 pokemon) {
    if (f_DllBattle_0004EF40(flow, pokemon) == 0) {
        u8 user = f_DllBattle_00071668(2);
        if (f_DllBattle_000504E4(user, pokemon) == 0) {
            u16 move = f_DllBattle_00071668(0x12);
            if (f_DllBattle_00000858(move) == 11 && f_DllBattle_000004A8(move, 4) != 0 &&
                f_DllBattle_0006B618(0x23, 0x19) != 0) {
                f_DllBattle_0004F328(flow, pokemon, user);
            }
        }
    }
}

//! DllBattle:0x000C2E30 f_DllBattle_000C2E30 set=fpreg
extern "C" void f_DllBattle_000C2E30(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u8 user = f_DllBattle_00071668(2);
    if (user == pokemon) {
        if (Full(flow, pokemon)) {
            f_DllBattle_0006B618(0x23, 0x1F);
        }
    } else if (f_DllBattle_000504E4(pokemon, user) == 0) {
        Bounce(flow, pokemon);
    }
}

//! DllBattle:0x000C30B8 f_DllBattle_000C30B8
extern "C" void f_DllBattle_000C30B8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        BattlePokemon* target = f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4));
        if (f_DllBattle_0007A934(target, VALUE_WORKING_ABILITY) == 0x36 ||
            f_DllBattle_0007A934(target, VALUE_WORKING_ABILITY) == 15) {
            f_DllBattle_0006B618(0x41, 1);
        }
    }
}

//! DllBattle:0x000C31B8 f_DllBattle_000C31B8
extern "C" void f_DllBattle_000C31B8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_0004F9EC(f_DllBattle_0004FD94(flow))) {
        f_DllBattle_0006B618(0x53, 1);
    }
}

//! DllBattle:0x000C3228 f_DllBattle_000C3228
extern "C" void f_DllBattle_000C3228(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon &&
        f_DllBattle_0004FA68(f_DllBattle_00058C4C(flow, pokemon), COUNTER_STOCKPILE) >= 3) {
        f_DllBattle_0006B618(0x23, 0x1F);
    }
}

//! DllBattle:0x000C33C4 f_DllBattle_000C33C4
extern "C" void f_DllBattle_000C33C4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (Full(flow, pokemon) && f_DllBattle_0006B618(0x23, 0x1F) != 0) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x27, pokemon));
        request->unk_4 = pokemon;
        request->unk_5 = 3;
        request->unk_6 = 0;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C3550 f_DllBattle_000C3550
extern "C" void f_DllBattle_000C3550(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && *work != 0) {
        f_DllBattle_0006B618(0x53, 1);
    }
}

//! DllBattle:0x000C3794 f_DllBattle_000C3794
extern "C" void f_DllBattle_000C3794(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_0006B618(0x53, 1) != 0) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x12, pokemon));
        request->unk_4 = pokemon;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C3884 f_DllBattle_000C3884
extern "C" void f_DllBattle_000C3884(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon &&
        f_DllBattle_00075DB4(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4)), 7) != 0) {
        f_DllBattle_0006B618(0x41, 1);
    }
}

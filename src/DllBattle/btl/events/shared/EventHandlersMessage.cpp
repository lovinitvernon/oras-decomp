#include "DllBattle/EventHandlers.h"

// Battle event handlers that only tell something (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000B20A0 f_DllBattle_000B20A0
extern "C" void f_DllBattle_000B20A0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && !f_DllBattle_000502B0(flow, 2)) {
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x198);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B360C f_DllBattle_000B360C
extern "C" void f_DllBattle_000B360C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_000509B4(flow, pokemon) != 0) {
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 414);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
        Unk_RequestMessage* show = static_cast<Unk_RequestMessage*>(f_DllBattle_0006FCC0(flow, 0x2A, pokemon));
        show->unk_4C = pokemon;
        f_DllBattle_0006D88C(flow, show);
    }
}

//! DllBattle:0x000B5E20 f_DllBattle_000B5E20 set=fpreg
extern "C" void f_DllBattle_000B5E20(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (*work != 0) {
        s32 count = f_DllBattle_00071668(0x1A);
        if (count == 0 || work[1] != count) {
            u8 target = f_DllBattle_00071668(2);
            Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, target));
            f_DllBattle_00051210(&request->text, 2, 0x34D);
            f_DllBattle_000511D8(&request->text, target);
            f_DllBattle_000868B4(&request->text);
            f_DllBattle_0006D88C(flow, request);
            work[1] = count;
        }
        *work = 0;
    }
}

//! DllBattle:0x000B5F18 f_DllBattle_000B5F18 set=fpreg
extern "C" void f_DllBattle_000B5F18(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (*work != 0) {
        u8 target = f_DllBattle_00071668(4);
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, target));
        f_DllBattle_00051210(&request->text, 2, 0x34A);
        f_DllBattle_000511D8(&request->text, target);
        f_DllBattle_0006D88C(flow, request);
        *work = 0;
    }
}

//! DllBattle:0x000B7B08 f_DllBattle_000B7B08
extern "C" void f_DllBattle_000B7B08(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 1, 0x6A);
        f_DllBattle_0006D88C(flow, request);
    }
}

static void Stockpile(Unk_Flow* flow, u8 pokemon, bool more) {
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x27, pokemon));
    request->unk_6 = f_DllBattle_0004FA68(user, COUNTER_PROTECT) + 1;
    request->unk_4 = pokemon;
    request->unk_5 = 3;
    request->unk_0_24 = more;
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000B8AE0 f_DllBattle_000B8AE0 set=fpreg
extern "C" void f_DllBattle_000B8AE0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 511);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
        work[6] = 1;
        Stockpile(flow, pokemon, false);
    }
}

static bool Full(Unk_Flow* flow, u8 pokemon) {
    return f_DllBattle_0004F808(flow, pokemon) != 0;
}

//! DllBattle:0x000BA4EC f_DllBattle_000BA4EC set=fpreg
extern "C" void f_DllBattle_000BA4EC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && !Full(flow, pokemon)) {
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x2EF);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
        work[6] = 1;
    }
}

//! DllBattle:0x000BA710 f_DllBattle_000BA710
extern "C" void f_DllBattle_000BA710(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x47) == 0) {
        u8 target = f_DllBattle_00071668(4);
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 15, pokemon));
        request->unk_4 = 1;
        request->unk_5 = target;
        f_DllBattle_0006D88C(flow, request);
        Unk_RequestText* text = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&text->text, 2, 195);
        f_DllBattle_000511D8(&text->text, target);
        f_DllBattle_0006D88C(flow, text);
    }
}

//! DllBattle:0x000BADEC f_DllBattle_000BADEC
extern "C" void f_DllBattle_000BADEC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        f_DllBattle_00050308(flow, pokemon, 1);
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 1, 0xFF);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000BB610 f_DllBattle_000BB610
extern "C" void f_DllBattle_000BB610(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Unk_RequestBytes* change = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x15, pokemon));
        change->unk_4 = 5;
        change->unk_5 = pokemon;
        f_DllBattle_0006D88C(flow, change);
        if (f_DllBattle_0005CCC4(f_DllBattle_00058C4C(flow, pokemon)) == 0) {
            Unk_RequestEffect* effect = static_cast<Unk_RequestEffect*>(f_DllBattle_0006FCC0(flow, 0x38, pokemon));
            effect->unk_4 = 0x2AD;
            effect->unk_6 = f_DllBattle_00079690(flow, pokemon);
            effect->unk_7 = 10;
            effect->unk_B = 1;
            f_DllBattle_0006D88C(flow, effect);
        }
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 616);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000BB970 f_DllBattle_000BB970
extern "C" void f_DllBattle_000BB970(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 15, pokemon));
        request->unk_4 = f_DllBattle_0004FB5C(flow, f_DllBattle_00050AB4(flow, pokemon) | 0x800, &request->unk_5);
        f_DllBattle_0006D88C(flow, request);
        Unk_RequestText* text = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&text->text, 1, 105);
        f_DllBattle_0006D88C(flow, text);
    }
}

//! DllBattle:0x000BBA04 f_DllBattle_000BBA04 set=fpreg
extern "C" void f_DllBattle_000BBA04(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && work[6] == 0) {
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x2F9);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
        work[6] = 1;
    }
}

//! DllBattle:0x000BE4A0 f_DllBattle_000BE4A0
extern "C" void f_DllBattle_000BE4A0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon &&
        f_DllBattle_0001D880(flow, f_DllBattle_0007A934(f_DllBattle_00058C4C(flow, pokemon), VALUE_LEVEL) * 5,
                             pokemon) != 0) {
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 1, 128);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000BE520 f_DllBattle_000BE520
extern "C" void f_DllBattle_000BE520(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x278);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
        work[6] = 1;
    }
}

//! DllBattle:0x000C0C84 f_DllBattle_000C0C84 set=fpreg
extern "C" void f_DllBattle_000C0C84(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0007AB48(flow, f_DllBattle_0007A770(pokemon)) > 1 && f_DllBattle_00071668(3) == pokemon) {
        u8 target = f_DllBattle_00071668(6);
        BattlePokemon* other = f_DllBattle_00058C4C(flow, target);
        if (f_DllBattle_00063DCC(other) == 0 && f_DllBattle_00050754(other, TURN_FLAG_ACTED) == 0) {
            Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
            f_DllBattle_00051210(&request->text, 2, 1050);
            f_DllBattle_000511D8(&request->text, pokemon);
            f_DllBattle_000511D8(&request->text, target);
            f_DllBattle_0006D88C(flow, request);
            *work = target;
            f_DllBattle_0005063C(factor);
        }
    }
}

//! DllBattle:0x000C1068 f_DllBattle_000C1068
extern "C" void f_DllBattle_000C1068(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 1, 0x7D);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C10BC f_DllBattle_000C10BC
extern "C" void f_DllBattle_000C10BC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
    f_DllBattle_00051210(&request->text, 1, 0x73);
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000C1430 f_DllBattle_000C1430
extern "C" void f_DllBattle_000C1430(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x272);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
        work[6] = 1;
    }
}

//! DllBattle:0x000C16D8 f_DllBattle_000C16D8
extern "C" void f_DllBattle_000C16D8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
    f_DllBattle_00051210(&request->text, 1, 0x74);
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000C1710 f_DllBattle_000C1710
extern "C" void f_DllBattle_000C1710(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && *work != 0) {
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 1, 0xC1);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C1774 f_DllBattle_000C1774
extern "C" void f_DllBattle_000C1774(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x17, pokemon));
        request->unk_4 = 4;
        request->unk_5 = pokemon;
        f_DllBattle_0006D88C(flow, request);
        Unk_RequestText* text = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&text->text, 2, 0x217);
        f_DllBattle_000511D8(&text->text, pokemon);
        f_DllBattle_0006D88C(flow, text);
    }
}

//! DllBattle:0x000C196C f_DllBattle_000C196C
extern "C" void f_DllBattle_000C196C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        u8 roll = f_DllBattle_000506F8(100);
        u8 i;
        for (i = 0; i < 7; i++) {
            if (data_DllBattle_000DEC98[i].unk_0 > roll) {
                break;
            }
        }
        *work = data_DllBattle_000DEC98[i].unk_1;
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 1, i + 0x6C);
        f_DllBattle_0006D88C(flow, request);
    }
}

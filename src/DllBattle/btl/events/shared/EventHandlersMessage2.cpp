#include "DllBattle/EventHandlers.h"

// Battle event handlers that only tell something (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000C2DC4 f_DllBattle_000C2DC4
extern "C" void f_DllBattle_000C2DC4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x29E);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
        work[6] = 1;
    }
}

//! DllBattle:0x000C345C f_DllBattle_000C345C
extern "C" void f_DllBattle_000C345C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x17, pokemon));
        request->unk_4 = 5;
        request->unk_5 = pokemon;
        f_DllBattle_0006D88C(flow, request);
        Unk_RequestText* text = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&text->text, 2, 0x21a);
        f_DllBattle_000511D8(&text->text, pokemon);
        f_DllBattle_0006D88C(flow, text);
    }
}

//! DllBattle:0x000C4430 f_DllBattle_000C4430
extern "C" void f_DllBattle_000C4430(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x17, pokemon));
        request->unk_4 = 6;
        request->unk_5 = pokemon;
        f_DllBattle_0006D88C(flow, request);
        Unk_RequestText* text = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&text->text, 2, 0x21d);
        f_DllBattle_000511D8(&text->text, pokemon);
        f_DllBattle_0006D88C(flow, text);
    }
}

//! DllBattle:0x000C44BC f_DllBattle_000C44BC
extern "C" void f_DllBattle_000C44BC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x17, pokemon));
        request->unk_4 = 3;
        request->unk_5 = pokemon;
        f_DllBattle_0006D88C(flow, request);
        Unk_RequestText* text = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&text->text, 2, 0x211);
        f_DllBattle_000511D8(&text->text, pokemon);
        f_DllBattle_0006D88C(flow, text);
    }
}

//! DllBattle:0x000C4548 f_DllBattle_000C4548
extern "C" void f_DllBattle_000C4548(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x17, pokemon));
        request->unk_4 = 3;
        request->unk_5 = pokemon;
        f_DllBattle_0006D88C(flow, request);
        Unk_RequestText* text = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&text->text, 2, 0x220);
        f_DllBattle_000511D8(&text->text, pokemon);
        f_DllBattle_0006D88C(flow, text);
    }
}

//! DllBattle:0x000C5094 f_DllBattle_000C5094
extern "C" void f_DllBattle_000C5094(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u16 item = f_DllBattle_00058C4C(flow, pokemon)->GetItem();
        if (item != 0) {
            Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
            f_DllBattle_00051210(&request->text, 2, 779);
            f_DllBattle_000511D8(&request->text, pokemon);
            f_DllBattle_000511D8(&request->text, item);
            f_DllBattle_0006D88C(flow, request);
            Unk_RequestBytes* change = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x15, pokemon));
            change->unk_4 = 15;
            change->unk_5 = pokemon;
            f_DllBattle_0006D88C(flow, change);
        }
    }
}

static void Lose(Unk_Flow* flow, u8 type, u32 message) {
    u8 target = f_DllBattle_00071668(4);
    if (f_DllBattle_00050988(f_DllBattle_00058C4C(flow, target), type) != 0) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x18, target));
        request->unk_4 = type;
        request->unk_5 = target;
        f_DllBattle_0006D88C(flow, request);
        Unk_RequestText* text = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, target));
        f_DllBattle_00051210(&text->text, 2, message);
        f_DllBattle_000511D8(&text->text, target);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C59D8 f_DllBattle_000C59D8 set=fpreg
extern "C" void f_DllBattle_000C59D8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Lose(flow, 16, 0x4b7);
}

//! DllBattle:0x000C5B30 f_DllBattle_000C5B30 set=fpreg
extern "C" void f_DllBattle_000C5B30(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Lose(flow, 17, 0x4c9);
}

//! DllBattle:0x000C5CB8 f_DllBattle_000C5CB8
extern "C" void f_DllBattle_000C5CB8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0004FD94(flow) == 7 &&
        f_DllBattle_00075DB4(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4)), 2) != 0 &&
        f_DllBattle_000655BC(f_DllBattle_00071668(0x16), 2) == 8 && f_DllBattle_00071668(0x38) == 0) {
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, 0x1F));
        f_DllBattle_00051210(&request->text, 1, 0x117);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C94F8 f_DllBattle_000C94F8
extern "C" void f_DllBattle_000C94F8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && *work != 0) {
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        request->unk_0_23 = 1;
        f_DllBattle_00051210(&request->text, 2, 210);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
        *work = 0;
    }
}

//! DllBattle:0x000CB108 f_DllBattle_000CB108
extern "C" void f_DllBattle_000CB108(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && work[1] != 0) {
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        request->unk_0_23 = 1;
        f_DllBattle_00051210(&request->text, 2, 445);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
        work[1] = 0;
    }
}

//! DllBattle:0x000CBE1C f_DllBattle_000CBE1C
extern "C" void f_DllBattle_000CBE1C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && work[2] != 0) {
        f_DllBattle_00071668(2);
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        request->unk_0_23 = 1;
        f_DllBattle_00051210(&request->text, 2, 0x38F);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_000511D8(&request->text, f_DllBattle_00071668(0x12));
        f_DllBattle_0006D88C(flow, request);
        work[2] = 0;
    }
}

//! DllBattle:0x000CC060 f_DllBattle_000CC060 set=fpreg
extern "C" void f_DllBattle_000CC060(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && *work != 0) {
        f_DllBattle_00050884(flow, 1, pokemon);
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 514);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
        f_DllBattle_00050884(flow, 2, pokemon);
        *work = 0;
    }
}

static void Tell(Unk_Flow* flow, u8 pokemon, s32* work, u32 message) {
    if (f_DllBattle_00071668(4) == pokemon && *work == 1) {
        f_DllBattle_00050884(flow, 1, pokemon);
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, message);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
        f_DllBattle_00050884(flow, 2, pokemon);
        *work = 0;
    }
}

//! DllBattle:0x000CCE2C f_DllBattle_000CCE2C set=fpreg
extern "C" void f_DllBattle_000CCE2C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Tell(flow, pokemon, work, 0xd2);
}

//! DllBattle:0x000CD3E8 f_DllBattle_000CD3E8
extern "C" void f_DllBattle_000CD3E8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && *work != 0) {
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        request->unk_0_23 = 1;
        f_DllBattle_00051210(&request->text, 2, 493);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
        *work = 0;
    }
}

//! DllBattle:0x000CDE70 f_DllBattle_000CDE70
extern "C" void f_DllBattle_000CDE70(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (*work != 0) {
        u8 target = f_DllBattle_00071668(2);
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        request->unk_0_23 = 1;
        f_DllBattle_00051210(&request->text, 2, 0x38F);
        f_DllBattle_000511D8(&request->text, target);
        f_DllBattle_000511D8(&request->text, work[1]);
        f_DllBattle_0006D88C(flow, request);
        *work = 0;
    }
}

//! DllBattle:0x000CDF68 f_DllBattle_000CDF68
extern "C" void f_DllBattle_000CDF68(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        work[0] = 1;
        work[1] = 0;
        work[2] = 0;
        work[3] = 1;
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        request->unk_0_23 = 1;
        f_DllBattle_00051210(&request->text, 2, 496);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000CEA0C f_DllBattle_000CEA0C set=fpreg
extern "C" void f_DllBattle_000CEA0C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Tell(flow, pokemon, work, 0x165);
}

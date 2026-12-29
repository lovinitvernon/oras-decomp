#include "DllBattle/EventHandlers.h"

// Battle event handlers that stop something from happening (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000C3D9C f_DllBattle_000C3D9C
extern "C" void f_DllBattle_000C3D9C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        if (f_DllBattle_0005BCEC(user, 0x15) != 0 || f_DllBattle_0005BCEC(user, CONDITION_SMACK_DOWN) != 0) {
            f_DllBattle_0006B618(0x23, 0x1F);
        }
    }
}

//! DllBattle:0x000C42B8 f_DllBattle_000C42B8
extern "C" void f_DllBattle_000C42B8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        u8 position = f_DllBattle_00071668(0xE);
        if (position == 10) {
            u32 own = f_DllBattle_00050AB4(flow, pokemon);
            position = f_DllBattle_00073F0C(f_DllBattle_0004FE50(flow), own, 0);
        }
        u8* list = reinterpret_cast<u8*>(work);
        if (f_DllBattle_0004FB5C(flow, position, list) != 0) {
            u16 move = f_DllBattle_00050738(f_DllBattle_00058C4C(flow, list[0]));
            if (move != 0 && f_DllBattle_000004A8(move, 6) != 0) {
                f_DllBattle_0006B618(0x12, move);
                f_DllBattle_0006B618(0xD, position);
            } else {
                f_DllBattle_0006B618(0x42, 1);
            }
        }
    }
}

//! DllBattle:0x000C4398 f_DllBattle_000C4398
extern "C" void f_DllBattle_000C4398(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (work[6] != 0 && f_DllBattle_00071668(0x1E) == 2 && f_DllBattle_0006B618(0x42, 1) != 0) {
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        u8 target = f_DllBattle_00071668(4);
        f_DllBattle_00051210(&request->text, 2, target == pokemon ? 0x2C8 : 0x2C5);
        f_DllBattle_000511D8(&request->text, target);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C473C f_DllBattle_000C473C
extern "C" void f_DllBattle_000C473C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon &&
        f_DllBattle_00050988(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4)), STATE_FLAG_MINIMIZED) != 0) {
        f_DllBattle_0006B618(0x53, 1);
    }
}

//! DllBattle:0x000C4998 f_DllBattle_000C4998
extern "C" void f_DllBattle_000C4998(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_0004F314(f_DllBattle_0004FD94(flow)) != 0) {
        f_DllBattle_0006B618(0x53, 1);
    }
}

//! DllBattle:0x000C49DC f_DllBattle_000C49DC
extern "C" void f_DllBattle_000C49DC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        BattlePokemon* target = f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4));
        u8 mine = f_DllBattle_0007A934(user, VALUE_GENDER);
        u8 theirs = f_DllBattle_0007A934(target, VALUE_GENDER);
        if (mine == 2 || theirs == 2 || mine == theirs) {
            f_DllBattle_0006B618(0x41, 1);
        }
    }
}

//! DllBattle:0x000C4C58 f_DllBattle_000C4C58
extern "C" void f_DllBattle_000C4C58(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        BattlePokemon* target = f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4));
        u16 species = target->species;
        if (species == 0x32 || species == 0x33 || (species == 0x5E && f_DllBattle_000D20C4(target) != 0) ||
            f_DllBattle_0005BCEC(target, CONDITION_SMACK_DOWN) != 0 || f_DllBattle_0005BCEC(target, 0x15) != 0) {
            f_DllBattle_0006B618(0x41, 1);
        }
    }
}

//! DllBattle:0x000C502C f_DllBattle_000C502C
extern "C" void f_DllBattle_000C502C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if ((f_DllBattle_0004FE50(flow) == 0 || f_DllBattle_0004FE50(flow) == 3) && f_DllBattle_00071668(2) == pokemon &&
        f_DllBattle_00071668(0x23) == 0) {
        f_DllBattle_0006B618(0x23, 0x1F);
    }
}

static bool Grounded(Unk_Flow* flow, u8 pokemon) {
    return f_DllBattle_0004FE60(flow, pokemon) == 0 && f_DllBattle_0004EF40(flow, pokemon) == 0;
}

static u32 Immune(u8 pokemon, u32 cause) {
    if (f_DllBattle_00071668(4) == pokemon && static_cast<u16>(f_DllBattle_00071668(0x1E)) == cause) {
        return f_DllBattle_0006B618(0x42, 1);
    }
    return 0;
}

//! DllBattle:0x000C57DC f_DllBattle_000C57DC
extern "C" void f_DllBattle_000C57DC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u8 target = f_DllBattle_00071668(4);
    if (Grounded(flow, target) && (Immune(target, 2) != 0 || Immune(target, 14) != 0)) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x17, target));
        request->unk_4 = 0x10;
        request->unk_5 = target;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C58DC f_DllBattle_000C58DC
extern "C" void f_DllBattle_000C58DC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u8 target = f_DllBattle_00071668(4);
    if (f_DllBattle_0004FE60(flow, target) == 0 && f_DllBattle_0004EF40(flow, target) == 0 &&
        f_DllBattle_0004FE40(f_DllBattle_00071668(0x1E)) && f_DllBattle_0006B618(0x42, 1) != 0) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x17, target));
        request->unk_4 = 0x11;
        request->unk_5 = target;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C5974 f_DllBattle_000C5974
extern "C" void f_DllBattle_000C5974(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0004FD94(flow) == 5) {
        u16 move = f_DllBattle_00071668(0x12);
        if (f_DllBattle_00071668(0x16) == 9 && (f_DllBattle_00000860(move) == 1 || f_DllBattle_00000860(move) == 2)) {
            f_DllBattle_0006B618(0x23, 0x1B);
        }
    }
}

//! DllBattle:0x000C5BD8 f_DllBattle_000C5BD8
extern "C" void f_DllBattle_000C5BD8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0004FD94(flow) == 6) {
        u16 move = f_DllBattle_00071668(0x12);
        if (f_DllBattle_00071668(0x16) == 10 && (f_DllBattle_00000860(move) == 1 || f_DllBattle_00000860(move) == 2)) {
            f_DllBattle_0006B618(0x23, 0x1C);
        }
    }
}

//! DllBattle:0x000C5DAC f_DllBattle_000C5DAC
extern "C" void f_DllBattle_000C5DAC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon &&
        f_DllBattle_000004A8(static_cast<u16>(f_DllBattle_00071668(0x12)), 8) != 0 &&
        f_DllBattle_0006B618(0x41, 1) != 0) {
        f_DllBattle_00050884(flow, 1, pokemon);
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0xD2);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
        f_DllBattle_00050884(flow, 2, pokemon);
    }
}

//! DllBattle:0x000C5EF8 f_DllBattle_000C5EF8
extern "C" void f_DllBattle_000C5EF8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_00071668(0x53) == 0) {
        *work = f_DllBattle_0006B618(0x53, 1);
    }
}

//! DllBattle:0x000C6418 f_DllBattle_000C6418
extern "C" void f_DllBattle_000C6418(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_000AD840(f_DllBattle_00071668(0x12)) != 0 &&
        f_DllBattle_0006B618(0x41, 1) != 0) {
        f_DllBattle_00050884(flow, 1, pokemon);
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0xD2);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
        f_DllBattle_00050884(flow, 2, pokemon);
    }
}

//! DllBattle:0x000C64C4 f_DllBattle_000C64C4
extern "C" void f_DllBattle_000C64C4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    *work = Immune(pokemon, 7);
    if (*work == 0) {
        *work = Immune(pokemon, 11);
    }
}

//! DllBattle:0x000C6878 f_DllBattle_000C6878
extern "C" void f_DllBattle_000C6878(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        if (*work == 0) {
            *work = 1;
        } else {
            work[1] = f_DllBattle_0006B618(0x23, 0x13);
            *work = 0;
        }
    }
}

//! DllBattle:0x000C707C f_DllBattle_000C707C set=fpreg
extern "C" void f_DllBattle_000C707C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_000504E4(f_DllBattle_00071668(2), pokemon) == 0) {
        u8 list[6];
        u8 count = f_DllBattle_0004FB5C(flow, f_DllBattle_00050AB4(flow, pokemon) | 0x100, list);
        for (u8 i = 0; i < count; i++) {
            if (f_DllBattle_00075DB4(f_DllBattle_00058C4C(flow, list[i]), 8) != 0) {
                f_DllBattle_0006B618(0x42, 1);
            }
        }
    }
}

//! DllBattle:0x000C711C f_DllBattle_000C711C
extern "C" void f_DllBattle_000C711C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_0006B618(0x42, 1) != 0) {
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        request->unk_0_23 = 1;
        f_DllBattle_00051210(&request->text, 2, 454);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C7484 f_DllBattle_000C7484
extern "C" void f_DllBattle_000C7484(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_000504E4(f_DllBattle_00071668(2), pokemon) != 0) {
        f_DllBattle_0006B618(0x53, 1);
    }
}

//! DllBattle:0x000C77B8 f_DllBattle_000C77B8
extern "C" void f_DllBattle_000C77B8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon) {
        u8 user = f_DllBattle_00071668(3);
        if (f_DllBattle_000504E4(pokemon, user) != 0 && pokemon != user &&
            f_DllBattle_00000438(f_DllBattle_00071668(0x12)) != 0 && f_DllBattle_0006B618(0x41, 1) != 0) {
            Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
            request->unk_0_23 = 1;
            f_DllBattle_00051210(&request->text, 2, 469);
            f_DllBattle_000511D8(&request->text, pokemon);
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000C7C08 f_DllBattle_000C7C08 set=fpreg
extern "C" void f_DllBattle_000C7C08(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_000504E4(f_DllBattle_00071668(2), pokemon) == 0) {
        u8 list[6];
        u8 count = f_DllBattle_0004FB5C(flow, f_DllBattle_00050AB4(flow, pokemon) | 0x100, list);
        for (u8 i = 0; i < count; i++) {
            if (f_DllBattle_0007A934(f_DllBattle_00058C4C(flow, list[i]), VALUE_WORKING_ABILITY) == 0x17) {
                return;
            }
        }
        f_DllBattle_0006B618(0x42, 1);
    }
}

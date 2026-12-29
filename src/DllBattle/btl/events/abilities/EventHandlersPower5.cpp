#include "DllBattle/EventHandlers.h"

// Battle event handlers that scale a move's numbers (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000C6F70 f_DllBattle_000C6F70
extern "C" void f_DllBattle_000C6F70(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_0007399C(f_DllBattle_00058C4C(flow, pokemon)) != 0) {
        f_DllBattle_00050DC0(0x36, 0x1800);
        f_DllBattle_0006B618(0x53, 0);
    }
}

//! DllBattle:0x000C787C f_DllBattle_000C787C
extern "C" void f_DllBattle_000C787C() {
    if (f_DllBattle_00071668(0x16) == 0x10 && f_DllBattle_0006B618(0x58, 1) != 0) {
        f_DllBattle_00050DC0(0x32, f_DllBattle_00071668(0x57) != 0 ? 0xC00 : 0x1548);
    }
}

//! DllBattle:0x000C79B0 f_DllBattle_000C79B0
extern "C" void f_DllBattle_000C79B0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_000504E4(pokemon, f_DllBattle_00071668(3)) != 0) {
        f_DllBattle_00050DC0(0x36, 0x119A);
    }
}

//! DllBattle:0x000C79EC f_DllBattle_000C79EC
extern "C" void f_DllBattle_000C79EC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_000A731C(f_DllBattle_00071668(0x39)) == 2) {
        f_DllBattle_00050DC0(0x36, 0xC00);
    }
}

//! DllBattle:0x000C8140 f_DllBattle_000C8140
extern "C" void f_DllBattle_000C8140(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        u32 share = f_DllBattle_00050060(user, 3);
        if (f_DllBattle_0007A934(user, VALUE_HEALTH) <= share && f_DllBattle_00071668(0x16) == 11) {
            f_DllBattle_00050DC0(0x36, 0x1800);
        }
    }
}

//! DllBattle:0x000C81B0 f_DllBattle_000C81B0
extern "C" void f_DllBattle_000C81B0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_0004FD94(flow) == 4) {
        f_DllBattle_00050DC0(0x36, 0x2000);
    }
}

//! DllBattle:0x000C8758 f_DllBattle_000C8758
extern "C" void f_DllBattle_000C8758(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon) {
        u8 type = f_DllBattle_00071668(0x16);
        if (type == 14 || type == 9) {
            f_DllBattle_00050DC0(0x36, 0x800);
        }
    }
}

//! DllBattle:0x000C87A8 f_DllBattle_000C87A8
extern "C" void f_DllBattle_000C87A8() {
    if (f_DllBattle_00071668(0x16) == 0x11 && f_DllBattle_0006B618(0x58, 1) != 0) {
        f_DllBattle_00050DC0(0x32, f_DllBattle_00071668(0x57) != 0 ? 0xC00 : 0x1548);
    }
}

//! DllBattle:0x000C8890 f_DllBattle_000C8890
extern "C" void f_DllBattle_000C8890(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_000AD890(f_DllBattle_00071668(0x12)) != 0) {
        f_DllBattle_00050DC0(0x32, 0x1800);
    }
}

//! DllBattle:0x000C8A48 f_DllBattle_000C8A48
extern "C" void f_DllBattle_000C8A48(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_000A731C(f_DllBattle_00071668(0x39)) == 3) {
        f_DllBattle_00050DC0(0x36, 0x2000);
    }
}

//! DllBattle:0x000C8A8C f_DllBattle_000C8A8C
extern "C" void f_DllBattle_000C8A8C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon &&
        f_DllBattle_000004A8(static_cast<u16>(f_DllBattle_00071668(0x12)), 0) != 0) {
        f_DllBattle_00050DC0(0x32, 0x14CD);
    }
}

//! DllBattle:0x000C9070 f_DllBattle_000C9070
extern "C" void f_DllBattle_000C9070(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon &&
        f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, pokemon), CONDITION_CONFUSION) != 0) {
        f_DllBattle_00050DC0(0x36, 0x800);
    }
}

//! DllBattle:0x000C90BC f_DllBattle_000C90BC
extern "C" void f_DllBattle_000C90BC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        BattlePokemon* target = f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4));
        u8 mine = f_DllBattle_0007A934(user, VALUE_GENDER);
        u8 theirs = f_DllBattle_0007A934(target, VALUE_GENDER);
        if (mine != 2 && theirs != 2) {
            if (mine == theirs) {
                f_DllBattle_00050DC0(0x32, 0x1400);
            } else {
                f_DllBattle_00050DC0(0x32, 0xC00);
            }
        }
    }
}

//! DllBattle:0x000C9430 f_DllBattle_000C9430
extern "C" void f_DllBattle_000C9430(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon &&
        f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, pokemon), CONDITION_POISON) != 0 &&
        f_DllBattle_00071668(0x1B) == 1) {
        f_DllBattle_00050DC0(0x32, 0x1800);
    }
}

//! DllBattle:0x000C97C0 f_DllBattle_000C97C0
extern "C" void f_DllBattle_000C97C0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00051254(f_DllBattle_00058C4C(flow, pokemon)) != 0) {
        f_DllBattle_00050DC0(0x36, 0x800);
    }
}

//! DllBattle:0x000C984C f_DllBattle_000C984C
extern "C" void f_DllBattle_000C984C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon &&
        f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, pokemon), CONDITION_BURN) != 0 &&
        f_DllBattle_00071668(0x1B) == 2) {
        f_DllBattle_00050DC0(0x32, 0x1800);
    }
}

//! DllBattle:0x000C996C f_DllBattle_000C996C
extern "C" void f_DllBattle_000C996C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_0004FD94(flow) == 4) {
        f_DllBattle_00050DC0(0x36, 0xCCD);
    }
}

//! DllBattle:0x000C99B0 f_DllBattle_000C99B0
extern "C" void f_DllBattle_000C99B0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x31) <= 0x3C) {
        f_DllBattle_00050DC0(0x32, 0x1800);
    }
}

//! DllBattle:0x000C99EC f_DllBattle_000C99EC
extern "C" void f_DllBattle_000C99EC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00000860(f_DllBattle_00071668(0x12)) == 1) {
        f_DllBattle_00050DC0(0x36, 0x2000);
    }
}

//! DllBattle:0x000C9A30 f_DllBattle_000C9A30
extern "C" void f_DllBattle_000C9A30(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_0004F9EC(f_DllBattle_0004FD94(flow))) {
        f_DllBattle_00050DC0(0x36, 0x2000);
    }
}

//! DllBattle:0x000C9AA0 f_DllBattle_000C9AA0
extern "C" void f_DllBattle_000C9AA0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_0004FD94(flow) == 3) {
        f_DllBattle_00050DC0(0x36, 0xCCD);
    }
}

//! DllBattle:0x000C9FBC f_DllBattle_000C9FBC
extern "C" void f_DllBattle_000C9FBC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u8 target = f_DllBattle_00071668(4);
    if (target != pokemon && f_DllBattle_000504E4(pokemon, target) != 0) {
        f_DllBattle_00050DC0(0x36, 0xC00);
    }
}

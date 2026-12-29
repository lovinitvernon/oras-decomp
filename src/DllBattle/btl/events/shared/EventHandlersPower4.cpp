#include "DllBattle/EventHandlers.h"

// Battle event handlers that scale a move's numbers (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000C1628 f_DllBattle_000C1628
extern "C" void f_DllBattle_000C1628(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        s32 weather = f_DllBattle_0004FD94(flow);
        if (f_DllBattle_0004F314(weather) != 0 || weather == 3 || weather == 4) {
            f_DllBattle_00050DC0(0x32, 0x800);
        }
    }
}

//! DllBattle:0x000C1680 f_DllBattle_000C1680
extern "C" void f_DllBattle_000C1680(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_0004FD94(flow) != 0 && f_DllBattle_0004FD94(flow) != 7) {
        f_DllBattle_0006B618(0x31, f_DllBattle_00071668(0x31) * 2);
    }
}

//! DllBattle:0x000C22C4 f_DllBattle_000C22C4
extern "C" void f_DllBattle_000C22C4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u32 kind = f_DllBattle_0007399C(f_DllBattle_00058C4C(flow, pokemon));
        if (kind == 5 || kind == 1 || kind == 4) {
            f_DllBattle_00050DC0(0x32, 0x2000);
        }
    }
}

//! DllBattle:0x000C24D4 f_DllBattle_000C24D4
extern "C" void f_DllBattle_000C24D4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        f_DllBattle_0006B618(0x31, f_DllBattle_00050EB0(f_DllBattle_00058C4C(flow, pokemon)->item, 7));
    }
}

//! DllBattle:0x000C36D4 f_DllBattle_000C36D4
extern "C" void f_DllBattle_000C36D4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon &&
        f_DllBattle_00050988(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4)), STATE_FLAG_MINIMIZED) != 0) {
        f_DllBattle_00050DC0(0x36, 0x2000);
    }
}

//! DllBattle:0x000C3728 f_DllBattle_000C3728
extern "C" void f_DllBattle_000C3728(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 target = f_DllBattle_00071668(4);
        if (f_DllBattle_00058C4C(flow, target)->item != 0 && !f_DllBattle_0004FA98(flow, pokemon, target)) {
            f_DllBattle_00050DC0(0x32, 0x1800);
        }
    }
}

//! DllBattle:0x000C4270 f_DllBattle_000C4270
extern "C" void f_DllBattle_000C4270(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        f_DllBattle_0006B618(0x31, f_DllBattle_00050EB0(f_DllBattle_00058C4C(flow, pokemon)->item, 6));
    }
}

static bool Grounded(Unk_Flow* flow, u8 pokemon) {
    return f_DllBattle_0004FE60(flow, pokemon) == 0 && f_DllBattle_0004EF40(flow, pokemon) == 0;
}

//! DllBattle:0x000C55B0 f_DllBattle_000C55B0
extern "C" void f_DllBattle_000C55B0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(0x16) == 12 && Grounded(flow, f_DllBattle_00071668(3))) {
        f_DllBattle_00050DC0(0x32, 0x1800);
    }
}

//! DllBattle:0x000C5610 f_DllBattle_000C5610
extern "C" void f_DllBattle_000C5610(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(0x16) == 15 && Grounded(flow, f_DllBattle_00071668(4))) {
        f_DllBattle_00050DC0(0x32, 0x800);
    }
}

//! DllBattle:0x000C5674 f_DllBattle_000C5674
extern "C" void f_DllBattle_000C5674(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(0x16) == 11) {
        u8 user = f_DllBattle_00071668(3);
        if (Grounded(flow, user)) {
            f_DllBattle_00050DC0(0x32, 0x1800);
        }
    }
    u16 move = f_DllBattle_00071668(0x12);
    if (move == 0x59 || move == 0xDE || move == 0x20B) {
        u8 target = f_DllBattle_00071668(4);
        if (Grounded(flow, target)) {
            f_DllBattle_00050DC0(0x32, 0x800);
        }
    }
}

//! DllBattle:0x000C5750 f_DllBattle_000C5750
extern "C" void f_DllBattle_000C5750() {
    if (f_DllBattle_00071668(0x16) == 12) {
        f_DllBattle_00050DC0(0x32, 0x548);
    }
}

//! DllBattle:0x000C577C f_DllBattle_000C577C
extern "C" void f_DllBattle_000C577C() {
    if (f_DllBattle_00071668(0x16) == 9) {
        f_DllBattle_00050DC0(0x32, 0x548);
    }
}

//! DllBattle:0x000C60F8 f_DllBattle_000C60F8
extern "C" void f_DllBattle_000C60F8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        u32 share = f_DllBattle_00050060(user, 3);
        if (f_DllBattle_0007A934(user, VALUE_HEALTH) <= share && f_DllBattle_00071668(0x16) == 9) {
            f_DllBattle_00050DC0(0x36, 0x1800);
        }
    }
}

//! DllBattle:0x000C67D4 f_DllBattle_000C67D4
extern "C" void f_DllBattle_000C67D4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_0007399C(f_DllBattle_00058C4C(flow, pokemon)) != 0 &&
        f_DllBattle_00000860(f_DllBattle_00071668(0x12)) == 1) {
        f_DllBattle_00050DC0(0x36, 0x1800);
        f_DllBattle_0006B618(0x54, 1);
    }
}

static bool Full(Unk_Flow* flow, u8 pokemon) {
    return f_DllBattle_0004F808(flow, pokemon) != 0;
}

//! DllBattle:0x000C68C4 f_DllBattle_000C68C4
extern "C" void f_DllBattle_000C68C4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00050744(f_DllBattle_00071668(0x12)) == 0 &&
        Full(flow, pokemon)) {
        f_DllBattle_00050DC0(0x32, 0x14CD);
    }
}

//! DllBattle:0x000C6924 f_DllBattle_000C6924
extern "C" void f_DllBattle_000C6924(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x46) != 0) {
        f_DllBattle_00050DC0(0x36, 0x1800);
    }
}

//! DllBattle:0x000C6960 f_DllBattle_000C6960
extern "C" void f_DllBattle_000C6960(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_0004F314(f_DllBattle_0004FD94(flow)) != 0) {
        f_DllBattle_00050DC0(0x36, 0x2000);
    }
}

//! DllBattle:0x000C69A4 f_DllBattle_000C69A4
extern "C" void f_DllBattle_000C69A4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u16 move = f_DllBattle_00071668(0x12);
        if (f_DllBattle_000004A0(move, 0x1E) != 0 || move == 0x1A || move == 0x88) {
            f_DllBattle_00050DC0(0x32, 0x1333);
        }
    }
}

//! DllBattle:0x000C6CE0 f_DllBattle_000C6CE0
extern "C" void f_DllBattle_000C6CE0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        u32 hp = f_DllBattle_0007A934(user, VALUE_HEALTH);
        u32 half = f_DllBattle_00050060(user, 2);
        if (hp <= half) {
            f_DllBattle_00050DC0(0x36, 0x800);
        }
    }
}

//! DllBattle:0x000C6E94 f_DllBattle_000C6E94
extern "C" void f_DllBattle_000C6E94(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        f_DllBattle_00050DC0(0x36, 0x14CD);
    }
}

//! DllBattle:0x000C6EC4 f_DllBattle_000C6EC4
extern "C" void f_DllBattle_000C6EC4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x1B) == 1) {
        f_DllBattle_00050DC0(0x36, 0x2000);
    }
}

//! DllBattle:0x000C6F00 f_DllBattle_000C6F00
extern "C" void f_DllBattle_000C6F00(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        u32 share = f_DllBattle_00050060(user, 3);
        if (f_DllBattle_0007A934(user, VALUE_HEALTH) <= share && f_DllBattle_00071668(0x16) == 10) {
            f_DllBattle_00050DC0(0x36, 0x1800);
        }
    }
}

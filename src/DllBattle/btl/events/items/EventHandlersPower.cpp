#include "DllBattle/EventHandlers.h"

// Battle event handlers that scale a move's numbers (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000AF560 f_DllBattle_000AF560 set=fpreg
extern "C" void f_DllBattle_000AF560(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00058C4C(flow, pokemon)->species == 0x1E4) {
        u8 type = f_DllBattle_00071668(0x16);
        if (type == 15 || type == 10) {
            f_DllBattle_00050DC0(0x32, f_DllBattle_00050B20(factor));
        }
    }
}

//! DllBattle:0x000AF638 f_DllBattle_000AF638
extern "C" void f_DllBattle_000AF638(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00058C4C(flow, pokemon)->species == 0x19) {
        f_DllBattle_00050DC0(0x36, 0x2000);
    }
}

//! DllBattle:0x000AF680 f_DllBattle_000AF680 set=fpreg
extern "C" void f_DllBattle_000AF680(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon &&
        f_DllBattle_00050754(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4)), TURN_FLAG_ACTED) != 0) {
        f_DllBattle_00050DC0(0x36, f_DllBattle_00050B20(factor));
    }
}

//! DllBattle:0x000AF6E0 f_DllBattle_000AF6E0
extern "C" void f_DllBattle_000AF6E0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u16 species = f_DllBattle_00058C4C(flow, pokemon)->species;
        if ((species == 0x68 || species == 0x69) && f_DllBattle_00000860(f_DllBattle_00071668(0x12)) == 1) {
            f_DllBattle_00050DC0(0x36, 0x2000);
        }
    }
}

//! DllBattle:0x000AFB60 f_DllBattle_000AFB60
extern "C" void f_DllBattle_000AFB60(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00058C4C(flow, pokemon)->species == 0x1E7) {
        u8 type = f_DllBattle_00071668(0x16);
        if (type == 15 || type == 7) {
            f_DllBattle_00050DC0(0x32, 0x1333);
        }
    }
}

//! DllBattle:0x000AFC90 f_DllBattle_000AFC90 set=fpreg
extern "C" void f_DllBattle_000AFC90(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00058C4C(flow, pokemon)->species == 0x1E3) {
        u8 type = f_DllBattle_00071668(0x16);
        if (type == 15 || type == 8) {
            f_DllBattle_00050DC0(0x32, f_DllBattle_00050B20(factor));
        }
    }
}

//! DllBattle:0x000B00A4 f_DllBattle_000B00A4
extern "C" void f_DllBattle_000B00A4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        f_DllBattle_00050DC0(0x36, f_DllBattle_00050B20(factor));
    }
}

//! DllBattle:0x000B0480 f_DllBattle_000B0480
extern "C" void f_DllBattle_000B0480(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        f_DllBattle_00050DC0(0x36, f_DllBattle_00050B20(factor));
    }
}

//! DllBattle:0x000B055C f_DllBattle_000B055C
extern "C" void f_DllBattle_000B055C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        if (user->GetSpecies() == 0x84 && f_DllBattle_00056258(user) == 0) {
            f_DllBattle_00050DC0(0x36, 0x2000);
        }
    }
}

//! DllBattle:0x000B0CB0 f_DllBattle_000B0CB0
extern "C" void f_DllBattle_000B0CB0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00058C4C(flow, pokemon)->species == 0x16E &&
        f_DllBattle_00000860(f_DllBattle_00071668(0x12)) == 2) {
        f_DllBattle_00050DC0(0x36, 0x2000);
    }
}

static void TypeBoost(s32* work, Unk_Flow* flow, u8 pokemon, u32 type) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x16) == type) {
        if (*work == 1 || f_DllBattle_00050648(flow) != 0) {
            f_DllBattle_00050DC0(0x32, 0x14CD);
        }
    }
}

//! DllBattle:0x000B0E4C f_DllBattle_000B0E4C set=fpreg
extern "C" void f_DllBattle_000B0E4C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    TypeBoost(work, flow, pokemon, 0x10);
}

//! DllBattle:0x000B0ECC f_DllBattle_000B0ECC set=fpreg
extern "C" void f_DllBattle_000B0ECC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    TypeBoost(work, flow, pokemon, 0xd);
}

//! DllBattle:0x000B0F30 f_DllBattle_000B0F30 set=fpreg
extern "C" void f_DllBattle_000B0F30(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    TypeBoost(work, flow, pokemon, 0x7);
}

//! DllBattle:0x000B1024 f_DllBattle_000B1024 set=fpreg
extern "C" void f_DllBattle_000B1024(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    TypeBoost(work, flow, pokemon, 0x5);
}

//! DllBattle:0x000B1224 f_DllBattle_000B1224
extern "C" void f_DllBattle_000B1224(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00058C4C(flow, pokemon)->species == 0x16E &&
        f_DllBattle_00071668(0x1B) == 2) {
        f_DllBattle_00050DC0(0x36, 0x2000);
    }
}

//! DllBattle:0x000B1648 f_DllBattle_000B1648 set=fpreg
extern "C" void f_DllBattle_000B1648(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    TypeBoost(work, flow, pokemon, 0x3);
}

//! DllBattle:0x000B182C f_DllBattle_000B182C set=fpreg
extern "C" void f_DllBattle_000B182C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    TypeBoost(work, flow, pokemon, 0xb);
}

//! DllBattle:0x000B1938 f_DllBattle_000B1938 set=fpreg
extern "C" void f_DllBattle_000B1938(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    TypeBoost(work, flow, pokemon, 0xa);
}

//! DllBattle:0x000B19EC f_DllBattle_000B19EC set=fpreg
extern "C" void f_DllBattle_000B19EC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    TypeBoost(work, flow, pokemon, 0x6);
}

//! DllBattle:0x000B1A58 f_DllBattle_000B1A58 set=fpreg
extern "C" void f_DllBattle_000B1A58(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    TypeBoost(work, flow, pokemon, 0x0);
}

//! DllBattle:0x000B1C24 f_DllBattle_000B1C24 set=fpreg
extern "C" void f_DllBattle_000B1C24(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    TypeBoost(work, flow, pokemon, 0x11);
}

//! DllBattle:0x000B1C88 f_DllBattle_000B1C88
extern "C" void f_DllBattle_000B1C88(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x1B) == 2) {
        f_DllBattle_00050DC0(0x36, 0x1800);
    }
}

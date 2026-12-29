#include "DllBattle/EventHandlers.h"

// Battle event handlers that scale a move's numbers (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

static void Up(s32* work, u8 pokemon, u32 type) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x16) == type && *work != 0) {
        f_DllBattle_00050DC0(0x32, 0x14CD);
    }
}

//! DllBattle:0x000CA1F8 f_DllBattle_000CA1F8
extern "C" void f_DllBattle_000CA1F8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Up(work, pokemon, 2);
}

//! DllBattle:0x000CAD7C f_DllBattle_000CAD7C
extern "C" void f_DllBattle_000CAD7C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Up(work, pokemon, 17);
}

//! DllBattle:0x000CADCC f_DllBattle_000CADCC
extern "C" void f_DllBattle_000CADCC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Up(work, pokemon, 14);
}

//! DllBattle:0x000CA804 f_DllBattle_000CA804
extern "C" void f_DllBattle_000CA804(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        u32 share = f_DllBattle_00050060(user, 3);
        if (f_DllBattle_0007A934(user, VALUE_HEALTH) <= share && f_DllBattle_00071668(0x16) == 6) {
            f_DllBattle_00050DC0(0x36, 0x1800);
        }
    }
}

//! DllBattle:0x000CAA18 f_DllBattle_000CAA18
extern "C" void f_DllBattle_000CAA18(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_0004FD94(flow) == 4) {
        u8 type = f_DllBattle_00071668(0x16);
        if (type == 4 || type == 5 || type == 8) {
            f_DllBattle_00050DC0(0x32, 0x14CD);
        }
    }
}

//! DllBattle:0x000CAAA8 f_DllBattle_000CAAA8
extern "C" void f_DllBattle_000CAAA8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon &&
        f_DllBattle_000004A8(static_cast<u16>(f_DllBattle_00071668(0x12)), 7) != 0) {
        f_DllBattle_00050DC0(0x32, 0x1333);
    }
}

//! DllBattle:0x000CAE1C f_DllBattle_000CAE1C
extern "C" void f_DllBattle_000CAE1C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_0007399C(f_DllBattle_00058C4C(flow, pokemon)) != 0 &&
        f_DllBattle_00071668(0x1B) == 1) {
        f_DllBattle_00050DC0(0x36, 0x1800);
    }
}

//! DllBattle:0x000CC9BC f_DllBattle_000CC9BC
extern "C" void f_DllBattle_000CC9BC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && *work == 1 && f_DllBattle_00058C4C(flow, pokemon)->item == 0) {
        f_DllBattle_00050DC0(0x36, 0x2000);
    }
}

//! DllBattle:0x000CCAF4 f_DllBattle_000CCAF4
extern "C" void f_DllBattle_000CCAF4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u16 move = f_DllBattle_00071668(0x12);
        if (move == 0x160 || move == 0x18F || move == 0x196 || move == 0x18C || move == 0x26A) {
            f_DllBattle_00050DC0(0x32, 0x1800);
        }
    }
}

//! DllBattle:0x000CCBC8 f_DllBattle_000CCBC8
extern "C" void f_DllBattle_000CCBC8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon &&
        f_DllBattle_00050988(f_DllBattle_00058C4C(flow, pokemon), STATE_FLAG_FLASH_FIRE) != 0 &&
        f_DllBattle_00071668(0x16) == 9) {
        f_DllBattle_00050DC0(0x36, 0x1800);
    }
}

//! DllBattle:0x000CCD14 f_DllBattle_000CCD14
extern "C" void f_DllBattle_000CCD14(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x16) == 9) {
        f_DllBattle_00050DC0(0x32, 0x800);
    }
}

//! DllBattle:0x000CD2E8 f_DllBattle_000CD2E8
extern "C" void f_DllBattle_000CD2E8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00000860(f_DllBattle_00071668(0x12)) == 1) {
        f_DllBattle_00050DC0(0x36, 0xCCD);
    }
}

//! DllBattle:0x000CD500 f_DllBattle_000CD500
extern "C" void f_DllBattle_000CD500(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && work[3] != 0) {
        f_DllBattle_00050DC0(0x36, 0x800);
    }
}

//! DllBattle:0x000CD53C f_DllBattle_000CD53C
extern "C" void f_DllBattle_000CD53C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_0004F9EC(f_DllBattle_0004FD94(flow)) &&
        f_DllBattle_00000860(f_DllBattle_00071668(0x12)) == 2) {
        f_DllBattle_00050DC0(0x36, 0x1800);
    }
}

//! DllBattle:0x000CDB90 f_DllBattle_000CDB90
extern "C" void f_DllBattle_000CDB90(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x16) == 9) {
        f_DllBattle_00050DC0(0x32, 0x1400);
    }
}

//! DllBattle:0x000CDF14 f_DllBattle_000CDF14
extern "C" void f_DllBattle_000CDF14(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && work[3] != 0 && f_DllBattle_00000860(f_DllBattle_00071668(0x12)) == 1) {
        f_DllBattle_00050DC0(0x36, 0x800);
    }
}

//! DllBattle:0x000CE170 f_DllBattle_000CE170
extern "C" void f_DllBattle_000CE170(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_0004E7BC(f_DllBattle_00071668(0x12)) != 0) {
        f_DllBattle_00050DC0(0x32, 0x14CD);
    }
}

//! DllBattle:0x000B0304 f_DllBattle_000B0304
extern "C" void f_DllBattle_000B0304(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        if (user->GetSpecies() == 0x84 && f_DllBattle_00056258(user) == 0 && f_DllBattle_00071668(0x1B) == 1) {
            f_DllBattle_00050DC0(0x36, 0x2000);
        }
    }
}

static u32 ItemParam(Unk_EventFactor* factor, u8 param) {
    u16 item = factor->GetSubId();
    return f_DllBattle_00050EB0(item, param);
}

//! DllBattle:0x000B0714 f_DllBattle_000B0714 set=fpreg
extern "C" void f_DllBattle_000B0714(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon) {
        u32 value = 100 - ItemParam(factor, 3);
        f_DllBattle_00050DC0(0x36, static_cast<s32>(value > 0 ? value * 4096 + 0.5f : value * 4096 - 0.5f) / 100);
    }
}

//! DllBattle:0x000B1280 f_DllBattle_000B1280
extern "C" void f_DllBattle_000B1280(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        if ((user->GetSpecies() != 0x29E || user->form != 5) && f_DllBattle_0001D8D8(flow, pokemon) != 0) {
            f_DllBattle_00050DC0(0x36, 0x1800);
        }
    }
}

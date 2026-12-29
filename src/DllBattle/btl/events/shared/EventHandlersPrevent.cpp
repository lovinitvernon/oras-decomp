#include "DllBattle/EventHandlers.h"

// Battle event handlers that stop something from happening (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000AFC58 f_DllBattle_000AFC58
extern "C" void f_DllBattle_000AFC58(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_000504E4(f_DllBattle_00071668(2), pokemon) != 0) {
        f_DllBattle_0006B618(0x53, 1);
    }
}

static u8 LastSlot(BattlePokemon* user) {
    return f_DllBattle_00050160(user, f_DllBattle_000501B4(user));
}

static bool Spent(Unk_Flow* flow, u8 pokemon) {
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    u8 slot = LastSlot(user);
    return slot != 4 && f_DllBattle_00056714(user, slot) == 0;
}

//! DllBattle:0x000B288C f_DllBattle_000B288C
extern "C" void f_DllBattle_000B288C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && Spent(flow, pokemon)) {
        f_DllBattle_0006B618(0x53, 1);
    }
}

//! DllBattle:0x000B49EC f_DllBattle_000B49EC
extern "C" void f_DllBattle_000B49EC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && static_cast<s32>(f_DllBattle_00071668(0x33)) > 0) {
        f_DllBattle_0006B618(0x42, 1);
    }
}

//! DllBattle:0x000B4E3C f_DllBattle_000B4E3C
extern "C" void f_DllBattle_000B4E3C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x12) != 0x1FB) {
        if (f_DllBattle_0006B618(0x53, 1) != 0) {
            *work = 1;
        }
    }
}

//! DllBattle:0x000B585C f_DllBattle_000B585C
extern "C" void f_DllBattle_000B585C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0004FEFC(static_cast<u8>(f_DllBattle_00071668(4))) == pokemon) {
        f_DllBattle_0006B618(0x42, 1);
    }
}

//! DllBattle:0x000B58D8 f_DllBattle_000B58D8
extern "C" void f_DllBattle_000B58D8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u8 target = f_DllBattle_00071668(4);
    if (f_DllBattle_0004FEFC(target) == pokemon && f_DllBattle_00071668(3) != target) {
        u16 move = f_DllBattle_00071668(0x12);
        if (static_cast<s32>(f_DllBattle_00071668(0x19)) >= 1 && f_DllBattle_000004A8(move, 3) != 0 &&
            f_DllBattle_0006B618(0x41, 1) != 0) {
            Unk_Text* text = reinterpret_cast<Unk_Text*>(f_DllBattle_00071668(0x40));
            f_DllBattle_00051210(text, 2, 0x320);
            f_DllBattle_000511D8(text, target);
        }
    }
}

//! DllBattle:0x000B59F8 f_DllBattle_000B59F8
extern "C" void f_DllBattle_000B59F8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u8 target = f_DllBattle_00071668(4);
    if (f_DllBattle_0004FEFC(target) == pokemon) {
        u16 move = f_DllBattle_00071668(0x12);
        u8 area = f_DllBattle_000004A0(move, 0x1B);
        if (f_DllBattle_00000438(move) != 0 && (area == 5 || area == 4) && f_DllBattle_0006B618(0x41, 1) != 0) {
            Unk_Text* text = reinterpret_cast<Unk_Text*>(f_DllBattle_00071668(0x40));
            f_DllBattle_00051210(text, 2, 0x31D);
            f_DllBattle_000511D8(text, target);
        }
    }
}

//! DllBattle:0x000B5A98 f_DllBattle_000B5A98 set=fpreg
extern "C" void f_DllBattle_000B5A98(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u8 target = f_DllBattle_00071668(4);
    if (f_DllBattle_0004FEFC(target) == pokemon) {
        u16 move = f_DllBattle_00071668(0x12);
        u8 type = f_DllBattle_00071668(0x1C);
        if (f_DllBattle_00000438(move) == 0 && f_DllBattle_00071668(3) != target && type != 8 && type != 6 &&
            f_DllBattle_0006B618(0x41, 1) != 0) {
            Unk_Text* text = reinterpret_cast<Unk_Text*>(f_DllBattle_00071668(0x40));
            f_DllBattle_00051210(text, 2, 0x323);
            f_DllBattle_000511D8(text, target);
        }
    }
}

//! DllBattle:0x000B5D98 f_DllBattle_000B5D98
extern "C" void f_DllBattle_000B5D98(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0004FEFC(static_cast<u8>(f_DllBattle_00071668(4))) == pokemon) {
        u16 move = f_DllBattle_00071668(0x12);
        if (f_DllBattle_00000438(move) != 0 && f_DllBattle_0006B618(0x41, 1) != 0) {
            Unk_Text* text = reinterpret_cast<Unk_Text*>(f_DllBattle_00071668(0x40));
            f_DllBattle_00051210(text, 1, 0xD5);
            f_DllBattle_000511D8(text, move);
            f_DllBattle_0006B618(0x53, 1);
        }
    }
}

//! DllBattle:0x000B5EBC f_DllBattle_000B5EBC
extern "C" void f_DllBattle_000B5EBC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u8 target = f_DllBattle_00071668(2);
    if (f_DllBattle_0004FEFC(target) == pokemon && static_cast<s32>(f_DllBattle_00071668(0x21)) < 0 &&
        f_DllBattle_00071668(3) != target) {
        *work = f_DllBattle_0006B618(0x42, 1);
    }
}

//! DllBattle:0x000B5F88 f_DllBattle_000B5F88 set=fpreg
extern "C" void f_DllBattle_000B5F88(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u8 target = f_DllBattle_00071668(4);
    if (f_DllBattle_0004FEFC(target) == pokemon && f_DllBattle_00071668(3) != target) {
        u16 condition = f_DllBattle_00071668(0x1E);
        if (f_DllBattle_0004FE40(condition) || condition == 6 || condition == 14) {
            *work = f_DllBattle_0006B618(0x42, 1);
        }
    }
}

//! DllBattle:0x000B7208 f_DllBattle_000B7208 set=fpreg
extern "C" void f_DllBattle_000B7208(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        f_DllBattle_0006B618(0x53, 0);
        f_DllBattle_00050884(flow, 0x3C, pokemon);
        u32 partner = f_DllBattle_0007A770(pokemon);
        if (f_DllBattle_000D1F84(flow, partner) == 0) {
            partner = 0;
        }
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 1, 267);
        f_DllBattle_000511D8(&request->text, partner);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B7A1C f_DllBattle_000B7A1C
extern "C" void f_DllBattle_000B7A1C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_0004FD94(flow) == 3) {
        f_DllBattle_0006B618(0x53, 1);
    }
}

//! DllBattle:0x000B915C f_DllBattle_000B915C
extern "C" void f_DllBattle_000B915C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon &&
        f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4)), CONDITION_SLEEP) == 0) {
        f_DllBattle_0006B618(0x41, 1);
    }
}

//! DllBattle:0x000BA118 f_DllBattle_000BA118
extern "C" void f_DllBattle_000BA118(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00058C4C(flow, pokemon)->species != 0x1B9) {
        f_DllBattle_0006B618(0x42, 1);
    }
}

//! DllBattle:0x000BCBE4 f_DllBattle_000BCBE4
extern "C" void f_DllBattle_000BCBE4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        if (f_DllBattle_000D2224(user) != 0x2D0) {
            f_DllBattle_0006B618(0x23, 0x1E);
        } else if (user->form != 1) {
            f_DllBattle_0006B618(0x23, 0x1D);
        }
    }
}

//! DllBattle:0x000BD8CC f_DllBattle_000BD8CC
extern "C" void f_DllBattle_000BD8CC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u32 kind = f_DllBattle_0004FE50(flow);
        if (kind == 1 || kind == 2) {
            f_DllBattle_0006B618(0x53, 0);
            f_DllBattle_00050884(flow, 0x3C, pokemon);
        }
    }
}

//! DllBattle:0x000BDF0C f_DllBattle_000BDF0C
extern "C" void f_DllBattle_000BDF0C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon &&
        f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4)), CONDITION_SLEEP) == 0) {
        f_DllBattle_0006B618(0x41, 1);
    }
}

//! DllBattle:0x000BE9DC f_DllBattle_000BE9DC
extern "C" void f_DllBattle_000BE9DC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 target = f_DllBattle_00071668(4);
        Unk_Action action;
        if (f_DllBattle_00050754(f_DllBattle_00058C4C(flow, target), 3) == 0 &&
            f_DllBattle_0004F6B4(flow, target, &action) != 0) {
            u16 move = f_DllBattle_0004F578(&action);
            if (move != 0 && f_DllBattle_00000438(move) != 0) {
                return;
            }
        }
        u16 move = f_DllBattle_0004F578(&action);
        if (move != 0 && f_DllBattle_00000438(move) != 0) {
            return;
        }
        if (f_DllBattle_0006B618(0x41, 1) != 0) {
            f_DllBattle_00051210(reinterpret_cast<Unk_Text*>(f_DllBattle_00071668(0x40)), 1, 0x4A);
        }
    }
}

//! DllBattle:0x000BFCE0 f_DllBattle_000BFCE0 set=fpreg
extern "C" void f_DllBattle_000BFCE0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Unk_Text* text = reinterpret_cast<Unk_Text*>(f_DllBattle_00071668(0x40));
        switch (*work) {
            case 1:
                f_DllBattle_00051210(text, 2, 0x2E9);
                f_DllBattle_000511D8(text, pokemon);
                f_DllBattle_0006B618(0x53, 1);
                break;
            case 2:
                f_DllBattle_00051210(text, 2, 0x2EC);
                f_DllBattle_000511D8(text, pokemon);
                f_DllBattle_0006B618(0x53, 1);
                break;
        }
    }
}

//! DllBattle:0x000C03BC f_DllBattle_000C03BC
extern "C" void f_DllBattle_000C03BC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        if (f_DllBattle_00050034(20)) {
            *work = f_DllBattle_0006B618(0x53, 1);
        }
        f_DllBattle_0004FE34(flow, *work != 0 ? 1 : 0);
    }
}

//! DllBattle:0x000C0978 f_DllBattle_000C0978
extern "C" void f_DllBattle_000C0978(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x4F) == 0 &&
        f_DllBattle_0005CCC4(f_DllBattle_00058C4C(flow, pokemon)) == 0 &&
        f_DllBattle_000004A8(static_cast<u16>(f_DllBattle_00071668(0x12)), 4) != 0 &&
        f_DllBattle_0006B618(0x41, 1) != 0) {
        f_DllBattle_0004F328(flow, pokemon, f_DllBattle_00071668(3));
        f_DllBattle_0006B618(0x53, 1);
    }
}

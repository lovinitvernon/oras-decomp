#include "DllBattle/EventHandlers.h"

// Battle event handlers that change forms and factors. What the labels of f_DllBattle_00071668 mean is
// not settled: 2 to 4 give a pokemon, 0x31 a power (guesses, from how the values are used).

// removes a pokemon's factors of one number
static inline void RemoveFactors(u32 pokemon, u16 subId) {
    Unk_EventFactor* factor = f_DllBattle_000512FC(0, pokemon);
    while (factor != 0) {
        if (factor->GetSubId() == subId) {
            f_DllBattle_00051108(factor);
            factor = f_DllBattle_000512FC(0, pokemon);
        } else {
            factor = f_DllBattle_000512AC(factor);
        }
    }
}

static inline void WakeUp(Unk_Flow* flow, u8 pokemon) {
    if (f_DllBattle_0004EAB4(f_DllBattle_00058C4C(flow, pokemon)) != 0) {
        Unk_RequestBytesText* request = static_cast<Unk_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x35, pokemon));
        request->unk_4 = pokemon;
        f_DllBattle_00051210(&request->text, 2, 0x1DE);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}

static inline void RevertForm(Unk_Flow* flow, u8 pokemon) {
    Unk_BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    if (user->Get0C() == 0x15F && user->unk_153 != 0) {
        Unk_RequestBytesText* request = static_cast<Unk_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x3A, pokemon));
        request->unk_4 = pokemon;
        request->unk_5 = 0;
        f_DllBattle_00051210(&request->text, 2, 0xDE);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B3514 f_DllBattle_000B3514
extern "C" void f_DllBattle_000B3514(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, u32* work) {
    Unk_BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    if (f_DllBattle_00071668(2) == pokemon && user->Get0C() == 0x17E && user->unk_153 == 0) {
        Unk_RequestBytesText* request = static_cast<Unk_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x3A, pokemon));
        request->unk_4 = pokemon;
        request->unk_5 = 1;
        request->unk_0_23 = 0;
        f_DllBattle_00051210(&request->text, 2, 0x4D9);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B41B0 f_DllBattle_000B41B0
extern "C" void f_DllBattle_000B41B0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, u32* work) {
    Unk_BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    if (f_DllBattle_00071668(2) == pokemon && user->Get0C() == 0x17F && user->unk_153 == 0) {
        Unk_RequestBytesText* request = static_cast<Unk_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x3A, pokemon));
        request->unk_4 = pokemon;
        request->unk_5 = 1;
        request->unk_0_23 = 0;
        f_DllBattle_00051210(&request->text, 2, 0x4DC);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000BB2B0 f_DllBattle_000BB2B0
extern "C" void f_DllBattle_000BB2B0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, u32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    u32 type = f_DllBattle_00071668(0x12);
    u32 move = factor->GetSubId();
    if (type == move) {
        work[6] = 1;
        return;
    }
    Unk_BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    u16 removed = factor->GetSubId();
    RemoveFactors(f_DllBattle_0007CA20(user), removed);
}

//! DllBattle:0x000C0150 f_DllBattle_000C0150 set=fpreg
extern "C" void f_DllBattle_000C0150(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, u32* work) {
    if (work[6] != 0 && f_DllBattle_00071668(2) == pokemon && f_DllBattle_00071668(0xC) != 8) {
        Unk_BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        u16 move = factor->GetSubId();
        RemoveFactors(f_DllBattle_0007CA20(user), move);
    }
}

//! DllBattle:0x000C664C f_DllBattle_000C664C
extern "C" void f_DllBattle_000C664C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, u32* work) {
    Unk_BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    if (user->Get0C() == 0x17F && user->unk_153 == 0 && user->Get12() == 0x216) {
        return;
    }
    f_DllBattle_0004ECC0(flow, pokemon, 1, 0x11C, 0);
}

//! DllBattle:0x000C8650 f_DllBattle_000C8650
extern "C" void f_DllBattle_000C8650(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, u32* work) {
    Unk_BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    if (user->Get0C() == 0x17E && user->unk_153 == 0 && user->Get12() == 0x217) {
        return;
    }
    f_DllBattle_0004ECC0(flow, pokemon, 2, 0x11D, 0);
}

//! DllBattle:0x000CCA10 f_DllBattle_000CCA10
extern "C" void f_DllBattle_000CCA10(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, u32* work) {
    if (f_DllBattle_00071668(3) == pokemon && *work == 0) {
        factor->Set0C(reinterpret_cast<u32>(f_DllBattle_000CE8B0));
        *work = 1;
    }
}

//! DllBattle:0x000CDAE8 f_DllBattle_000CDAE8 set=fpreg
extern "C" void f_DllBattle_000CDAE8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, u32* work) {
    if (f_DllBattle_00071668(0x10) != factor->GetSubId() && f_DllBattle_00071668(2) == pokemon) {
        WakeUp(flow, pokemon);
    }
}

//! DllBattle:0x000CD5FC f_DllBattle_000CD5FC set=fpreg
extern "C" void f_DllBattle_000CD5FC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, u32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_00071668(0x10) != factor->GetSubId()) {
        RevertForm(flow, pokemon);
    }
}

//! DllBattle:0x000CE380 f_DllBattle_000CE380
extern "C" void f_DllBattle_000CE380(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, u32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    u32 message;
    switch (factor->GetSubId()) {
        case 0xA3:
            message = 0x1F9;
            break;
        case 0xA4:
            message = 0x1F6;
            break;
        default:
            message = 0x1BA;
            break;
    }
    f_DllBattle_00050884(flow, 1, pokemon);
    Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
    f_DllBattle_00051210(&request->text, 2, message);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_0006D88C(flow, request);
    f_DllBattle_00050884(flow, 2, pokemon);
}

//! DllBattle:0x000CECFC f_DllBattle_000CECFC set=fpreg
extern "C" void f_DllBattle_000CECFC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, u32* work) {
    if (*work == 0) {
        u32 name = f_DllBattle_0004EF10(f_DllBattle_0004FEFC(pokemon));
        f_DllBattle_00050884(flow, 1, pokemon);
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 1, 0xB6);
        f_DllBattle_000511D8(&request->text, name);
        f_DllBattle_0006D88C(flow, request);
        f_DllBattle_00050884(flow, 2, pokemon);
        factor->Set0C(reinterpret_cast<u32>(f_DllBattle_000CE8D8));
        *work = 1;
    }
}

//! DllBattle:0x000CB850 f_DllBattle_000CB850 set=fpreg
extern "C" void f_DllBattle_000CB850(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, u32* work) {
    f_DllBattle_000CECFC(factor, flow, pokemon, work);
}

//! DllBattle:0x000CE430 f_DllBattle_000CE430 set=fpreg
extern "C" void f_DllBattle_000CE430(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, u32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        f_DllBattle_000CECFC(factor, flow, pokemon, work);
    }
}

//! DllBattle:0x0004FA98 f_DllBattle_0004FA98
extern "C" bool f_DllBattle_0004FA98(Unk_Flow* flow, u8 first, u8 second) {
    if (f_DllBattle_00058C98(flow) == 0 && f_DllBattle_0007A770(first) == 1) {
        return true;
    }
    Unk_BattlePokemon* holder = f_DllBattle_00058C4C(flow, second);
    u16 species = holder->Get0C();
    u16 item = holder->Get12();
    if (f_DllBattle_00058B78(flow, species, item) != 0) {
        return true;
    }
    Unk_BattlePokemon* other = f_DllBattle_00058C4C(flow, first);
    Unk_BattlePokemon* sameHolder = f_DllBattle_00058C4C(flow, second);
    u16 otherSpecies = other->Get0C();
    u16 heldItem = sameHolder->Get12();
    return f_DllBattle_00058B78(flow, otherSpecies, heldItem) != 0;
}

//! DllBattle:0x0006E0C4 f_DllBattle_0006E0C4 set=fpreg
extern "C" void f_DllBattle_0006E0C4(Unk_BattlePokemon* user, u32 subId) {
    Unk_EventFactor* factor = f_DllBattle_000512FC(0, f_DllBattle_0007CA20(user));
    while (factor != 0) {
        Unk_EventFactor* next = f_DllBattle_000512AC(factor);
        if (factor->GetSubId() == subId) {
            if (f_DllBattle_0004FF0C(factor, 6) == 0) {
                f_DllBattle_00051108(factor);
            }
        }
        factor = next;
    }
}

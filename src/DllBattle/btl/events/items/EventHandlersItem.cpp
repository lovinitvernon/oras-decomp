#include "DllBattle/EventHandlers.h"

// Battle event handlers that use a parameter of the factor's item.
// The helpers are plain static functions: with `inline` the compiler expands them in another way, and the
// arguments are not kept as in the game.

static u32 ItemParam(Unk_EventFactor* factor, u8 param) {
    u16 item = factor->GetSubId();
    return f_DllBattle_00050EB0(item, param);
}

static bool HasType(u32 types, u32 type) {
    return (types & 0x1F) == type || ((types >> 5) & 0x1F) == type || ((types >> 10) & 0x1F) == type;
}

//! DllBattle:0x000B00DC f_DllBattle_000B00DC set=fpreg
extern "C" void f_DllBattle_000B00DC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    if (f_DllBattle_0006B98C(flow) != 0) {
        return;
    }
    Unk_BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    if (HasType(f_DllBattle_00076DB0(user), 3)) {
        Unk_RequestValueText* request = static_cast<Unk_RequestValueText*>(f_DllBattle_0006FCC0(flow, 4, pokemon));
        request->unk_6 = pokemon;
        request->unk_4 = f_DllBattle_00051230(user, ItemParam(factor, 3));
        f_DllBattle_00051210(&request->text, 2, 0x398);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_000511D8(&request->text, factor->GetSubId());
        f_DllBattle_0006D88C(flow, request);
    } else {
        Unk_RequestDamage* request = static_cast<Unk_RequestDamage*>(f_DllBattle_0006FCC0(flow, 6, pokemon));
        request->unk_6 = pokemon;
        request->unk_4 = f_DllBattle_00051230(user, 8);
        request->unk_7_1 = 1;
        request->unk_8 = 0x26F;
        request->unk_A = f_DllBattle_00079690(flow, pokemon);
        request->unk_B = 0xA;
        f_DllBattle_00051210(&request->text, 2, 0x414);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_000511D8(&request->text, factor->GetSubId());
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B081C f_DllBattle_000B081C set=fpreg
extern "C" void f_DllBattle_000B081C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && work[0] != 0) {
        u8 target = work[0] - 1;
        Unk_BattlePokemon* user = f_DllBattle_00058C4C(flow, target);
        if (f_DllBattle_00063DCC(user) == 0) {
            u8 share = ItemParam(factor, 3);
            Unk_RequestDamage* request = static_cast<Unk_RequestDamage*>(f_DllBattle_0006FCC0(flow, 6, pokemon));
            request->unk_6 = target;
            request->unk_4 = f_DllBattle_00051230(user, share);
            f_DllBattle_00051210(&request->text, 2, 0x40D);
            f_DllBattle_000511D8(&request->text, request->unk_6);
            f_DllBattle_000511D8(&request->text, pokemon);
            f_DllBattle_000511D8(&request->text, factor->GetSubId());
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000B0A88 f_DllBattle_000B0A88 set=fpreg
extern "C" void f_DllBattle_000B0A88(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    Unk_BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    u32 max = f_DllBattle_0007A934(user, 0xE);
    u8 rate = ItemParam(factor, 3);
    Unk_RequestValueText* request = static_cast<Unk_RequestValueText*>(f_DllBattle_0006FCC0(flow, 4, pokemon));
    request->unk_6 = pokemon;
    request->unk_4 = max * rate / 100;
    f_DllBattle_00051210(&request->text, 2, 0x392);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, factor->GetSubId());
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000B0B84 f_DllBattle_000B0B84 set=fpreg
extern "C" void f_DllBattle_000B0B84(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    Unk_RequestValueText* request = static_cast<Unk_RequestValueText*>(f_DllBattle_0006FCC0(flow, 4, pokemon));
    request->unk_6 = pokemon;
    request->unk_4 = ItemParam(factor, 3);
    f_DllBattle_00051210(&request->text, 2, 0x392);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, factor->GetSubId());
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000B1088 f_DllBattle_000B1088
extern "C" void f_DllBattle_000B1088(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    if (f_DllBattle_00071668(0x4E) != 0) {
        return;
    }
    u32 damage = f_DllBattle_00071668(0x33);
    if (damage == 0) {
        return;
    }
    u32 value = damage / ItemParam(factor, 3);
    if (value == 0) {
        value = 1;
    }
    Unk_RequestValueText* request = static_cast<Unk_RequestValueText*>(f_DllBattle_0006FCC0(flow, 4, pokemon));
    request->unk_6 = pokemon;
    request->unk_4 = value;
    f_DllBattle_00051210(&request->text, 2, 0x398);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, factor->GetSubId());
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000B4728 f_DllBattle_000B4728 set=fpreg
extern "C" void f_DllBattle_000B4728(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    Unk_BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    Unk_RequestDamage* request = static_cast<Unk_RequestDamage*>(f_DllBattle_0006FCC0(flow, 6, pokemon));
    request->unk_6 = pokemon;
    request->unk_4 = f_DllBattle_00051230(user, ItemParam(factor, 3));
    request->unk_7_1 = 1;
    request->unk_8 = 0x26F;
    request->unk_A = f_DllBattle_00079690(flow, pokemon);
    request->unk_B = 0xA;
    f_DllBattle_00051210(&request->text, 2, 0x414);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, factor->GetSubId());
    f_DllBattle_0006D88C(flow, request);
}

// The next four: fpreg (docs/decisions/0010), as the default set was tried with the same source and differs;
// the whole functions match with this one.
//! DllBattle:0x000AEEDC f_DllBattle_000AEEDC set=fpreg
extern "C" void f_DllBattle_000AEEDC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x3A) == 1) {
        f_DllBattle_0006B618(0x25, ItemParam(factor, 3));
    }
}

//! DllBattle:0x000AFDF0 f_DllBattle_000AFDF0 set=fpreg
extern "C" void f_DllBattle_000AFDF0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x3A) == 2) {
        f_DllBattle_0006B618(0x25, ItemParam(factor, 3));
    }
}

//! DllBattle:0x000AFE64 f_DllBattle_000AFE64 set=fpreg
extern "C" void f_DllBattle_000AFE64(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x3A) == 3) {
        f_DllBattle_0006B618(0x25, ItemParam(factor, 3));
    }
}

//! DllBattle:0x000B04C0 f_DllBattle_000B04C0 set=fpreg
extern "C" void f_DllBattle_000B04C0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x3A) == 4) {
        f_DllBattle_0006B618(0x25, ItemParam(factor, 3));
    }
}

//! DllBattle:0x000B0C1C f_DllBattle_000B0C1C set=fpreg
extern "C" void f_DllBattle_000B0C1C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x26) == 0) {
        f_DllBattle_0006B618(0x27, static_cast<u8>(ItemParam(factor, 3)));
    }
}

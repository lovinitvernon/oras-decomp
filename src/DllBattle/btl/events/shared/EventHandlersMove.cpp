#include "DllBattle/EventHandlers.h"

// Battle event handlers of moves and abilities.
// The helpers are plain static functions: with `inline` the compiler expands them in another way, and the
// arguments are not kept as in the game.

static void RemoveFactors(u32 pokemon, u16 subId) {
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

static u32 SameSide(u8 pokemon) {
    return f_DllBattle_000504E4(static_cast<u8>(f_DllBattle_00071668(2)), pokemon);
}

static void Delay(Unk_Flow* flow, u8 pokemon, u8 place, Unk_EventFactor* factor) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    if (f_DllBattle_0006B618(0x53, 1) == 0) {
        return;
    }
    u32 position = f_DllBattle_00079690(flow, pokemon);
    if (place == 0xA) {
        place = f_DllBattle_00073F0C(f_DllBattle_0004FE50(flow), position, 0);
        f_DllBattle_0006B618(0xD, place);
    }
    Unk_RequestDelayed* request = static_cast<Unk_RequestDelayed*>(f_DllBattle_0006FCC0(flow, 0x1F, pokemon));
    request->unk_4 = 3;
    request->unk_5 = place;
    request->unk_8 = f_DllBattle_000512A0(flow) + 2;
    request->unk_C = factor->GetSubId();
    request->unk_10 = position;
    request->unk_18 = 3;
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000501C0 f_DllBattle_000501C0 set=fpreg
extern "C" void f_DllBattle_000501C0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work, u8 type) {
    if (f_DllBattle_00071668(3) != pokemon || f_DllBattle_00071668(0x16) != type) {
        return;
    }
    u16 move = f_DllBattle_00071668(0x12);
    if (f_DllBattle_00000438(move) == 0 || f_DllBattle_0005065C(move) != 0 || f_DllBattle_00087E64(factor) != 0 ||
        f_DllBattle_00050648(flow) != 0) {
        return;
    }
    f_DllBattle_0005063C(factor);
    Unk_RequestBytesText* request = static_cast<Unk_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x24, pokemon));
    f_DllBattle_00051210(&request->text, 1, 0xBC);
    f_DllBattle_000511D8(&request->text, factor->GetSubId());
    f_DllBattle_000511D8(&request->text, f_DllBattle_00071668(0x12));
    f_DllBattle_0006D88C(flow, request);
    *work = 1;
}

//! DllBattle:0x000B1778 f_DllBattle_000B1778
extern "C" void f_DllBattle_000B1778(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (SameSide(pokemon) != 0) {
        if (f_DllBattle_0006B618(0x53, 1) != 0) {
            Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
            f_DllBattle_00051210(&request->text, 2, 0x3F2);
            f_DllBattle_000511D8(&request->text, pokemon);
            f_DllBattle_000511D8(&request->text, factor->GetSubId());
            f_DllBattle_0007CB7C(&request->text, 0xD0024);
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000B6DDC f_DllBattle_000B6DDC set=fpreg
extern "C" void f_DllBattle_000B6DDC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        u32 now = f_DllBattle_0007A934(user, VALUE_HEALTH);
        u32 max = f_DllBattle_0007A934(user, VALUE_MAX_HEALTH);
        u32 power = f_DllBattle_00001730(factor->GetSubId()) * now / max;
        if (power == 0) {
            power = 1;
        }
        f_DllBattle_0006B618(0x31, power);
    }
}

//! DllBattle:0x000B8300 f_DllBattle_000B8300 set=fpreg
extern "C" void f_DllBattle_000B8300(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    BattlePokemon* target = f_DllBattle_00058C4C(flow, static_cast<u8>(f_DllBattle_00071668(6)));
    u16 move = f_DllBattle_00050738(target);
    u16 last = f_DllBattle_000501B4(target);
    if (last != move) {
        move = last;
    }
    if (move == 0 || move == 0xA6 || move == 0xA5 || move == 0x1C0 || f_DllBattle_000D20CC(user, move) != 0 ||
        f_DllBattle_00056258(user) != 0) {
        return;
    }
    u8 slot = f_DllBattle_00050160(user, factor->GetSubId());
    if (slot != 4) {
        Unk_RequestPair* first = static_cast<Unk_RequestPair*>(f_DllBattle_0006FCC0(flow, 0x26, pokemon));
        first->unk_4 = pokemon;
        first->unk_5 = slot;
        first->unk_6 = 0;
        first->unk_8 = move;
        first->unk_7 = 1;
        f_DllBattle_0006D88C(flow, first);
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x2B0);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_000511D8(&request->text, move);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B9D1C f_DllBattle_000B9D1C set=fpreg
extern "C" void f_DllBattle_000B9D1C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    if (f_DllBattle_00056258(user) != 0) {
        return;
    }
    BattlePokemon* target = f_DllBattle_00058C4C(flow, static_cast<u8>(f_DllBattle_00071668(6)));
    u16 move = f_DllBattle_00050738(target);
    u16 last = f_DllBattle_000501B4(target);
    if (last != move) {
        move = last;
    }
    if (move == 0 || f_DllBattle_000AD9C0(move) != 0 || f_DllBattle_00050160(user, move) != 4) {
        return;
    }
    u8 slot = f_DllBattle_00050160(user, factor->GetSubId());
    if (slot != 4) {
        Unk_RequestPair* first = static_cast<Unk_RequestPair*>(f_DllBattle_0006FCC0(flow, 0x26, pokemon));
        first->unk_4 = pokemon;
        first->unk_5 = slot;
        first->unk_6 = 0;
        first->unk_8 = move;
        first->unk_7 = 0;
        f_DllBattle_0006D88C(flow, first);
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x2B0);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_000511D8(&request->text, move);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000BBB14 f_DllBattle_000BBB14 set=fpreg
extern "C" void f_DllBattle_000BBB14(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    u8 place = f_DllBattle_00071668(0xD);
    Delay(flow, pokemon, place, factor);
}

//! DllBattle:0x000BDA20 f_DllBattle_000BDA20
extern "C" void f_DllBattle_000BDA20(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    if (f_DllBattle_000509B4(flow, pokemon) != 0 && f_DllBattle_0004FF3C(flow) != 0) {
        u32 side = f_DllBattle_0007A770(pokemon);
        Unk_RequestMessage* first = static_cast<Unk_RequestMessage*>(f_DllBattle_0006FCC0(flow, 0x2A, pokemon));
        first->unk_4C = pokemon;
        f_DllBattle_00051210(&first->text, 2, 0x302);
        f_DllBattle_000511D8(&first->text, pokemon);
        f_DllBattle_000511D8(&first->text, side);
        f_DllBattle_0006D88C(flow, first);
        Unk_RequestEffect* request = static_cast<Unk_RequestEffect*>(f_DllBattle_0006FCC0(flow, 0x38, pokemon));
        request->unk_4 = factor->GetSubId() == 0x171 ? 0x2BF : 0x2C0;
        request->unk_6 = f_DllBattle_00079690(flow, pokemon);
        request->unk_7 = 0xA;
        request->unk_0_24 = 1;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000BF260 f_DllBattle_000BF260
extern "C" void f_DllBattle_000BF260(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    u32 times = 1;
    for (u32 i = 0; i < work[0]; ++i) {
        times *= 2;
    }
    if (f_DllBattle_00050988(user, STATE_FLAG_DEFENSE_CURL) != 0) {
        times *= 2;
    }
    f_DllBattle_0006B618(0x31, f_DllBattle_00071668(0x31) * times);
    ++work[0];
    if (work[1] <= work[0]) {
        RemoveFactors(pokemon, factor->GetSubId());
    }
}

//! DllBattle:0x000BF364 f_DllBattle_000BF364 set=fpreg
extern "C" void f_DllBattle_000BF364(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x1E) == 8) {
        Unk_Text* text = reinterpret_cast<Unk_Text*>(f_DllBattle_00071668(0x40));
        u8 target = f_DllBattle_00071668(4);
        u32 message;
        switch (factor->GetSubId()) {
            case 0x14:
                message = 0x326;
                break;
            case 0x23:
                message = 0x32D;
                break;
            case 0x53:
                message = 0x33E;
                break;
            case 0x80:
                message = 0x334;
                break;
            case 0xFA:
                message = 0x33B;
                break;
            case 0x148:
                message = 0x344;
                break;
            case 0x1CF:
                message = 0x341;
                break;
            case 0x263:
                message = 0x4D2;
                break;
            default:
                return;
        }
        f_DllBattle_00051210(text, 2, message);
        f_DllBattle_000511D8(text, target);
        f_DllBattle_000511D8(text, pokemon);
    }
}

//! DllBattle:0x000C0068 f_DllBattle_000C0068 set=fpreg
extern "C" void f_DllBattle_000C0068(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    u8 place = f_DllBattle_00071668(0xD);
    Delay(flow, pokemon, place, factor);
}

//! DllBattle:0x000C4118 f_DllBattle_000C4118
extern "C" void f_DllBattle_000C4118(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) != pokemon) {
        return;
    }
    if (f_DllBattle_00063DCC(f_DllBattle_00058C4C(flow, pokemon)) != 0) {
        if (f_DllBattle_00050744(f_DllBattle_00071668(0x12)) == 0) {
            u8 user = f_DllBattle_00071668(3);
            BattlePokemon* attacker = f_DllBattle_00058C4C(flow, user);
            if (f_DllBattle_000504E4(pokemon, user) == 0 && f_DllBattle_00063DCC(attacker) == 0) {
                u16 value = f_DllBattle_00071668(0x14);
                f_DllBattle_0005063C(factor);
                Unk_RequestSwap* first = static_cast<Unk_RequestSwap*>(f_DllBattle_0006FCC0(flow, 0x12, user));
                first->unk_6 = value;
                first->unk_4 = pokemon;
                first->unk_5 = 1;
                f_DllBattle_0006D88C(flow, first);
                Unk_RequestSwap* request = static_cast<Unk_RequestSwap*>(f_DllBattle_0006FCC0(flow, 0x12, pokemon));
                request->unk_4 = user;
                request->unk_6 = factor->GetSubId();
                f_DllBattle_00051210(&request->text, 2, 0x275);
                f_DllBattle_000511D8(&request->text, pokemon);
                f_DllBattle_0006D88C(flow, request);
            }
        }
        f_DllBattle_00051108(factor);
    }
}

//! DllBattle:0x000C47BC f_DllBattle_000C47BC
extern "C" void f_DllBattle_000C47BC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0004FE50(flow) == 0 || f_DllBattle_0004FE50(flow) == 3) {
        return;
    }
    u8 attacker = f_DllBattle_00071668(3);
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    BattlePokemon* other = f_DllBattle_00058C4C(flow, attacker);
    if (f_DllBattle_000504E4(pokemon, attacker) != 0 || f_DllBattle_00071668(0x12) == 0x1FB ||
        f_DllBattle_0005BCEC(user, 0x21) != 0 || f_DllBattle_0004FF5C(flow) != 0) {
        return;
    }
    if (factor->GetSubId() == 0x1DC) {
        if (f_DllBattle_00075DB4(other, 0xB) != 0 || f_DllBattle_0007A934(other, VALUE_WORKING_ABILITY) == 0x8E ||
            f_DllBattle_0004EE28(flow, attacker) == 0x28A) {
            return;
        }
    }
    if (f_DllBattle_0004F5AC(flow, attacker, pokemon, f_DllBattle_00071668(0x12)) != 0) {
        return;
    }
    f_DllBattle_0006B618(4, pokemon);
}

//! DllBattle:0x000C8974 f_DllBattle_000C8974
extern "C" void f_DllBattle_000C8974(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    if (f_DllBattle_00071668(0x52) != 0 && f_DllBattle_00000830(f_DllBattle_00071668(0x2E)) != 0) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        Unk_RequestValueText* request = static_cast<Unk_RequestValueText*>(f_DllBattle_0006FCC0(flow, 4, pokemon));
        request->unk_0_23 = 1;
        request->unk_6 = pokemon;
        request->unk_4 = f_DllBattle_00051230(user, 3);
        f_DllBattle_00051210(&request->text, 2, 0x183);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_000511D8(&request->text, factor->GetSubId());
        f_DllBattle_0006D88C(flow, request);
    }
}

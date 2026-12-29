#include "DllBattle/EventHandlers.h"

// Battle event handlers that give or end the condition of being bound to a move (0x19, a guess).
// The helpers are plain static functions: with `inline` the compiler expands them in another way, and the
// arguments are not kept as in the game.

// removes a pokemon's factors of one number
static void RemoveFactors(BattlePokemon* user, Unk_EventFactor* factor) {
    u16 subId = factor->GetSubId();
    u8 pokemon = f_DllBattle_0007CA20(user);
    Unk_EventFactor* it = f_DllBattle_000512FC(0, pokemon);
    while (it != 0) {
        if (it->GetSubId() == subId) {
            f_DllBattle_00051108(it);
            it = f_DllBattle_000512FC(0, pokemon);
        } else {
            it = f_DllBattle_000512AC(it);
        }
    }
}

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

static void Cure(Unk_Flow* flow, u8 pokemon) {
    Unk_RequestCure* request = static_cast<Unk_RequestCure*>(f_DllBattle_0006FCC0(flow, 0xA, pokemon));
    request->unk_4 = 0x19;
    request->unk_5 = pokemon;
    request->unk_11 = 1;
    f_DllBattle_0006D88C(flow, request);
}

static void CureBound(Unk_Flow* flow, u8 pokemon) {
    Unk_RequestCure* request = static_cast<Unk_RequestCure*>(f_DllBattle_0006FCC0(flow, 0xA, pokemon));
    request->unk_4 = 0x19;
    request->unk_11 = 1;
    request->unk_5 = pokemon;
    request->unk_12 = 1;
    f_DllBattle_0006D88C(flow, request);
}

static void CureAndRemove(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Unk_RequestCure* request = static_cast<Unk_RequestCure*>(f_DllBattle_0006FCC0(flow, 0xA, pokemon));
    request->unk_5 = pokemon;
    request->unk_11 = 1;
    request->unk_4 = 0x19;
    f_DllBattle_0006D88C(flow, request);
    work[6] = 0;
    RemoveFactors(pokemon, factor->GetSubId());
}

//! DllBattle:0x000B6EDC f_DllBattle_000B6EDC set=fpreg
extern "C" void f_DllBattle_000B6EDC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    switch (work[0]) {
            case 0: {
                Unk_RequestCondition* request = static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
                request->unk_4 = 0x19;
                request->unk_8 = f_DllBattle_000502EC(factor->GetSubId());
                request->unk_F = pokemon;
                f_DllBattle_0006D88C(flow, request);
                f_DllBattle_0006B618(0x3F, 2);
                work[6] = 1;
                work[0] = 1;
                work[1] = 0;
            }
            break;
        case 1:
            f_DllBattle_0006B618(0x3F, 2);
            work[0] = 2;
            break;
        default:
            f_DllBattle_0004FE34(flow, 1);
            if (work[6] != 0) {
                CureBound(flow, pokemon);
                work[6] = 0;
            }
            break;
    }
}

//! DllBattle:0x000B8154 f_DllBattle_000B8154 set=fpreg
extern "C" void f_DllBattle_000B8154(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    if (f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, pokemon), CONDITION_LOCKED_INTO_MOVE) == 0 && work[6] == 0) {
        Unk_RequestCondition* bind = static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
        bind->unk_4 = 0x19;
        bind->unk_8 = f_DllBattle_0004FDE8(3, factor->GetSubId());
        bind->unk_C = 0;
        bind->unk_F = pokemon;
        f_DllBattle_0006D88C(flow, bind);
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x2BF);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
        u32 area = f_DllBattle_00050AB4(flow, pokemon) | 0x800;
        u8* list = f_DllBattle_0005070C(flow, 0xB);
        list[0] = f_DllBattle_0004FB5C(flow, area, list + 1);
        for (u32 i = 0; i < list[0]; ++i) {
            if (f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, list[i + 1]), CONDITION_SLEEP) != 0) {
                Unk_RequestCure* cure = static_cast<Unk_RequestCure*>(f_DllBattle_0006FCC0(flow, 0xA, pokemon));
                cure->unk_4 = 2;
                cure->unk_11 = 1;
                cure->unk_5 = list[i + 1];
                f_DllBattle_00051210(&cure->text, 2, 0x2C2);
                f_DllBattle_000511D8(&cure->text, list[i + 1]);
                f_DllBattle_0006D88C(flow, cure);
            }
        }
        work[6] = 1;
    }
}

//! DllBattle:0x000B86E8 f_DllBattle_000B86E8
extern "C" void f_DllBattle_000B86E8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    if (f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, pokemon), CONDITION_LOCKED_INTO_MOVE) == 0 && work[6] == 0) {
        u8 turns = f_DllBattle_000506F8(2) + 2;
        Unk_RequestCondition* request = static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
        request->unk_4 = 0x19;
        request->unk_8 = f_DllBattle_0004FDE8(turns, factor->GetSubId());
        request->unk_C = 0;
        request->unk_F = pokemon;
        f_DllBattle_0006D88C(flow, request);
        work[6] = 1;
        work[0] = turns;
    }
}

//! DllBattle:0x000C1238 f_DllBattle_000C1238 set=fpreg
extern "C" void f_DllBattle_000C1238(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    if (f_DllBattle_00071668(0x53) == 0) {
        CureAndRemove(factor, flow, pokemon, work);
    }
}

//! DllBattle:0x000C1FA4 f_DllBattle_000C1FA4
extern "C" void f_DllBattle_000C1FA4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    if (f_DllBattle_0005BCEC(user, CONDITION_SLEEP) != 0) {
        Cure(flow, pokemon);
        RemoveFactors(user, factor);
    }
}

//! DllBattle:0x000C2340 f_DllBattle_000C2340 set=fpreg
extern "C" void f_DllBattle_000C2340(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    CureAndRemove(factor, flow, pokemon, work);
}

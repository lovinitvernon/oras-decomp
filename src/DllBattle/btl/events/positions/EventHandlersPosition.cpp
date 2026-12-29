#include "DllBattle/EventHandlers.h"

// Battle event handlers of effects left on a position: they act on the pokemon there and end.
// The helpers are plain static functions: with `inline` the compiler expands them in another way, and the
// arguments are not kept as in the game.

static void Finish(Unk_EventFactor* factor, Unk_Flow* flow, u8 position) {
    f_DllBattle_00071F64(flow, factor->GetSubId(), position);
    f_DllBattle_00051108(factor);
}

static u16 Damage(BattlePokemon* pokemon) {
    return f_DllBattle_0007A934(pokemon, VALUE_MAX_HEALTH) - f_DllBattle_0007A934(pokemon, VALUE_HEALTH);
}

//! DllBattle:0x000AE5AC f_DllBattle_000AE5AC
extern "C" void f_DllBattle_000AE5AC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == 0x1F && f_DllBattle_0006B98C(flow) == 0) {
        if (work[0] == 0) {
            work[1] = f_DllBattle_000512A0(flow);
            work[0] = 1;
        } else {
            u32 turn = f_DllBattle_000512A0(flow);
            u32 start = work[1];
            if (start < turn) {
                u8 target = f_DllBattle_00051284(flow, pokemon);
                if (target != 0x1F && f_DllBattle_00051254(f_DllBattle_00058C4C(flow, target)) == 0) {
                    u8 healer = work[6];
                    BattlePokemon* user = f_DllBattle_00058C4C(flow, healer);
                    Unk_RequestValueText* request = static_cast<Unk_RequestValueText*>(f_DllBattle_0006FCC0(flow, 4, healer));
                    request->unk_6 = target;
                    request->unk_4 = f_DllBattle_00051230(user, 2);
                    f_DllBattle_00051210(&request->text, 2, 0x2BC);
                    f_DllBattle_000511D8(&request->text, healer);
                    f_DllBattle_0006D88C(flow, request);
                }
                Finish(factor, flow, pokemon);
            }
        }
    }
}

//! DllBattle:0x000AE6D8 f_DllBattle_000AE6D8 set=fpreg
extern "C" void f_DllBattle_000AE6D8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u8 user = f_DllBattle_00071668(2);
    if (f_DllBattle_00051284(flow, pokemon) == user) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x2B, 0x1F));
        request->unk_4 = work[0];
        request->unk_5 = user;
        f_DllBattle_0006D88C(flow, request);
        Finish(factor, flow, pokemon);
    }
}

//! DllBattle:0x000AE75C f_DllBattle_000AE75C set=fpreg
extern "C" void f_DllBattle_000AE75C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != 0x1F || f_DllBattle_0006B98C(flow) != 0) {
        return;
    }
    u8 turn = f_DllBattle_000512A0(flow);
    if (work[0] > turn) {
        return;
    }
    u8 target = f_DllBattle_00051284(flow, pokemon);
    u8 user = work[6];
    if (target != 0x1F && target != user && f_DllBattle_00063DCC(f_DllBattle_00058C4C(flow, target)) == 0) {
        Unk_RequestText* first = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, user));
        f_DllBattle_00051210(&first->text, 2, 0x43E);
        f_DllBattle_000511D8(&first->text, target);
        f_DllBattle_000511D8(&first->text, work[1]);
        f_DllBattle_0006D88C(flow, first);
        Unk_RequestPair* request = static_cast<Unk_RequestPair*>(f_DllBattle_0006FCC0(flow, 0x28, user));
        request->unk_4 = user;
        request->unk_5 = target;
        request->unk_6 = work[2];
        request->unk_8 = work[1];
        f_DllBattle_0006D88C(flow, request);
    }
    Finish(factor, flow, pokemon);
}

//! DllBattle:0x000AE890 f_DllBattle_000AE890
extern "C" void f_DllBattle_000AE890(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u8 user = f_DllBattle_00071668(2);
    if (f_DllBattle_00079690(flow, user) != pokemon) {
        return;
    }
    BattlePokemon* target = f_DllBattle_00058C4C(flow, user);
    bool any = false;
    if (f_DllBattle_00051254(target) == 0) {
        any = true;
    }
    if (f_DllBattle_0007399C(target) != 0) {
        any = true;
    }
    if (any) {
        Unk_RequestEffect* request = static_cast<Unk_RequestEffect*>(f_DllBattle_0006FCC0(flow, 0x38, user));
        request->unk_4 = 0x2BB;
        request->unk_6 = pokemon;
        request->unk_7 = 0xA;
        f_DllBattle_00051210(&request->text, 2, 0x2B9);
        f_DllBattle_000511D8(&request->text, user);
        f_DllBattle_0006D88C(flow, request);
        if (f_DllBattle_00051254(target) == 0) {
            Unk_RequestValue* heal = static_cast<Unk_RequestValue*>(f_DllBattle_0006FCC0(flow, 4, user));
            heal->unk_6 = user;
            heal->unk_4 = f_DllBattle_0007A934(target, VALUE_MAX_HEALTH) - f_DllBattle_0007A934(target, VALUE_HEALTH);
            f_DllBattle_0006D88C(flow, heal);
        }
        if (f_DllBattle_0007399C(target) != 0) {
            Unk_RequestCure* cure = static_cast<Unk_RequestCure*>(f_DllBattle_0006FCC0(flow, 0xA, user));
            cure->unk_5 = user;
            cure->unk_11 = 1;
            cure->unk_4 = 0x26;
            f_DllBattle_0006D88C(flow, cure);
        }
    }
    Finish(factor, flow, pokemon);
}

//! DllBattle:0x000AEA0C f_DllBattle_000AEA0C set=fpreg
extern "C" void f_DllBattle_000AEA0C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u8 user = f_DllBattle_00071668(2);
    if (f_DllBattle_00079690(flow, user) != pokemon) {
        return;
    }
    BattlePokemon* target = f_DllBattle_00058C4C(flow, user);
    bool any = false;
    if (f_DllBattle_00051254(target) == 0) {
        any = true;
    }
    if (f_DllBattle_0007399C(target) != 0) {
        any = true;
    }
    u32 moves = target->GetMoveCount();
    for (u32 i = 0; i < moves; ++i) {
        if (f_DllBattle_000510C0(target, i) != 0) {
            any = true;
        }
    }
    if (any) {
        Unk_RequestEffect* request = static_cast<Unk_RequestEffect*>(f_DllBattle_0006FCC0(flow, 0x38, user));
        request->unk_4 = 0x2BC;
        request->unk_6 = pokemon;
        request->unk_7 = 0xA;
        request->unk_B = 1;
        f_DllBattle_00051210(&request->text, 2, 0x2B6);
        f_DllBattle_000511D8(&request->text, user);
        f_DllBattle_0006D88C(flow, request);
        if (f_DllBattle_00051254(target) == 0) {
            Unk_RequestValue* heal = static_cast<Unk_RequestValue*>(f_DllBattle_0006FCC0(flow, 4, user));
            heal->unk_6 = user;
            heal->unk_4 = Damage(target);
            f_DllBattle_0006D88C(flow, heal);
        }
        if (f_DllBattle_0007399C(target) != 0) {
            Unk_RequestCure* cure = static_cast<Unk_RequestCure*>(f_DllBattle_0006FCC0(flow, 0xA, user));
            cure->unk_5 = user;
            cure->unk_11 = 1;
            cure->unk_4 = 0x26;
            f_DllBattle_0006D88C(flow, cure);
        }
        u32 count = target->GetMoveCount();
        for (u32 i = 0; i < count; ++i) {
            u8 points = f_DllBattle_000510C0(target, i);
            if (points != 0) {
                Unk_RequestBytes* restore = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 8, user));
                restore->unk_5 = user;
                restore->unk_6 = i;
                restore->unk_4 = points;
                f_DllBattle_0006D88C(flow, restore);
            }
        }
    }
    Finish(factor, flow, pokemon);
}

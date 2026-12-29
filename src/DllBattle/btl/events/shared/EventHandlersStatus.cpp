#include "DllBattle/EventHandlers.h"

// Battle event handlers that cure a pokemon's condition (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000B4E88 f_DllBattle_000B4E88
extern "C" void f_DllBattle_000B4E88(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Unk_RequestCure* request = static_cast<Unk_RequestCure*>(f_DllBattle_0006FCC0(flow, 0xA, pokemon));
        request->unk_4 = 0x1B;
        request->unk_5 = pokemon;
        request->unk_11 = 1;
        request->unk_12 = 1;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B7FB4 f_DllBattle_000B7FB4 set=fpreg
extern "C" void f_DllBattle_000B7FB4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u32 count = f_DllBattle_00071668(5);
        for (u32 i = 0; i < count; i++) {
            u8 target = f_DllBattle_00071668(static_cast<u8>(i + 6));
            BattlePokemon* other = f_DllBattle_00058C4C(flow, target);
            if (f_DllBattle_00063DCC(other) == 0 && f_DllBattle_0005BCEC(other, CONDITION_FREEZE) != 0) {
                Unk_RequestCure* request = static_cast<Unk_RequestCure*>(f_DllBattle_0006FCC0(flow, 0xA, pokemon));
                request->unk_4 = 3;
                request->unk_5 = target;
                request->unk_11 = 1;
                f_DllBattle_0006D88C(flow, request);
            }
        }
    }
}

//! DllBattle:0x000BC958 f_DllBattle_000BC958
extern "C" void f_DllBattle_000BC958(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && work[6] != 0) {
        Unk_RequestCure* request = static_cast<Unk_RequestCure*>(f_DllBattle_0006FCC0(flow, 0xA, pokemon));
        request->unk_4 = 0x19;
        request->unk_11 = 1;
        request->unk_5 = pokemon;
        request->unk_12 = 1;
        f_DllBattle_0006D88C(flow, request);
        work[6] = 0;
    }
}

//! DllBattle:0x000BCDDC f_DllBattle_000BCDDC set=fpreg
extern "C" void f_DllBattle_000BCDDC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u32 count = f_DllBattle_00071668(5);
        for (u32 i = 0; i < count; i++) {
            u8 target = f_DllBattle_00071668(static_cast<u8>(i + 6));
            if (f_DllBattle_00050780(f_DllBattle_00058C4C(flow, target)) != 0) {
                Unk_RequestCure* request = static_cast<Unk_RequestCure*>(f_DllBattle_0006FCC0(flow, 0xA, pokemon));
                request->unk_4 = 0x28;
                request->unk_5 = target;
                request->unk_11 = 1;
                f_DllBattle_0006D88C(flow, request);
            }
        }
    }
}

//! DllBattle:0x000C041C f_DllBattle_000C041C
extern "C" void f_DllBattle_000C041C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_00071668(0x53) == 0) {
        Unk_RequestCure* request = static_cast<Unk_RequestCure*>(f_DllBattle_0006FCC0(flow, 0xA, pokemon));
        request->unk_4 = 0x19;
        request->unk_5 = pokemon;
        request->unk_11 = 1;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C2D44 f_DllBattle_000C2D44
extern "C" void f_DllBattle_000C2D44(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 target = f_DllBattle_00071668(6);
        if (target != 0x1F && f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, target), CONDITION_PARALYSIS) != 0) {
            Unk_RequestCure* request = static_cast<Unk_RequestCure*>(f_DllBattle_0006FCC0(flow, 0xA, pokemon));
            request->unk_5 = target;
            request->unk_11 = 1;
            request->unk_4 = 1;
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000C5258 f_DllBattle_000C5258
extern "C" void f_DllBattle_000C5258(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 target = f_DllBattle_00071668(6);
        if (f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, target), CONDITION_SLEEP) != 0) {
            Unk_RequestCure* request = static_cast<Unk_RequestCure*>(f_DllBattle_0006FCC0(flow, 0xA, pokemon));
            request->unk_5 = target;
            request->unk_11 = 1;
            request->unk_4 = 2;
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000C5E5C f_DllBattle_000C5E5C
extern "C" void f_DllBattle_000C5E5C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_0007399C(f_DllBattle_00058C4C(flow, pokemon)) != 0 &&
        (f_DllBattle_00050034(33) || f_DllBattle_00050028(flow, 1) != 0)) {
        Unk_RequestCure* request = static_cast<Unk_RequestCure*>(f_DllBattle_0006FCC0(flow, 0xA, pokemon));
        request->unk_0_23 = 1;
        request->unk_4 = 0x26;
        request->unk_5 = pokemon;
        request->unk_11 = 1;
        request->unk_0_25 |= 1;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C915C f_DllBattle_000C915C
extern "C" void f_DllBattle_000C915C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_0004F314(f_DllBattle_0004FD94(flow)) != 0 &&
        f_DllBattle_0007399C(f_DllBattle_00058C4C(flow, pokemon)) != 0) {
        f_DllBattle_00050884(flow, 1, pokemon);
        Unk_RequestCure* request = static_cast<Unk_RequestCure*>(f_DllBattle_0006FCC0(flow, 0xA, pokemon));
        request->unk_4 = 0x26;
        request->unk_5 = pokemon;
        request->unk_11 = 1;
        request->unk_0_25 |= 1;
        f_DllBattle_0006D88C(flow, request);
        f_DllBattle_00050884(flow, 2, pokemon);
    }
}

//! DllBattle:0x000CA9C0 f_DllBattle_000CA9C0
extern "C" void f_DllBattle_000CA9C0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Unk_RequestCure* request = static_cast<Unk_RequestCure*>(f_DllBattle_0006FCC0(flow, 0xA, pokemon));
        request->unk_4 = 0x26;
        request->unk_5 = pokemon;
        request->unk_11 = 1;
        request->unk_12 = 1;
        f_DllBattle_0006D88C(flow, request);
    }
}

#include "DllBattle/EventHandlers.h"

// Battle event handlers that stop something from happening (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

static bool Guards(Unk_Flow* flow, u8 pokemon, u8 target) {
    return f_DllBattle_000504E4(pokemon, target) != 0 &&
           f_DllBattle_00075DB4(f_DllBattle_00058C4C(flow, target), 11) != 0;
}

static void Keep(s32* work, u8 pokemon) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_00071668(3) != pokemon &&
        static_cast<s32>(f_DllBattle_00071668(0x21)) < 0) {
        *work = f_DllBattle_0006B618(0x42, 1);
    }
}

//! DllBattle:0x000CBEBC f_DllBattle_000CBEBC
extern "C" void f_DllBattle_000CBEBC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Keep(work, pokemon);
}

//! DllBattle:0x000CC8B4 f_DllBattle_000CC8B4 set=fpreg
extern "C" void f_DllBattle_000CC8B4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u8 target = f_DllBattle_00071668(2);
    if (Guards(flow, pokemon, target)) {
        Keep(work, target);
    }
}

//! DllBattle:0x000CDFEC f_DllBattle_000CDFEC
extern "C" void f_DllBattle_000CDFEC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && static_cast<s32>(f_DllBattle_00071668(0x33)) > 0 &&
        f_DllBattle_00071668(0x3A) == 4) {
        f_DllBattle_0006B618(0x42, 1);
    }
}

static u32 Immune(u8 pokemon, u32 cause) {
    if (f_DllBattle_00071668(4) == pokemon && static_cast<u16>(f_DllBattle_00071668(0x1E)) == cause) {
        return f_DllBattle_0006B618(0x42, 1);
    }
    return 0;
}

//! DllBattle:0x000CE080 f_DllBattle_000CE080
extern "C" void f_DllBattle_000CE080(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u8 target = f_DllBattle_00071668(4);
    if (f_DllBattle_000504E4(pokemon, target) != 0) {
        *work = Immune(target, 2);
        if (*work == 0) {
            *work = Immune(target, 14);
        }
    }
}

//! DllBattle:0x000CE1B8 f_DllBattle_000CE1B8
extern "C" void f_DllBattle_000CE1B8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && static_cast<s32>(f_DllBattle_00071668(0x33)) > 0 &&
        f_DllBattle_00071668(0x3A) == 3) {
        f_DllBattle_0006B618(0x42, 1);
    }
}

//! DllBattle:0x000CE218 f_DllBattle_000CE218
extern "C" void f_DllBattle_000CE218(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_000AD970(f_DllBattle_00071668(0x12)) != 0 &&
        f_DllBattle_0006B618(0x41, 1) != 0) {
        f_DllBattle_00050884(flow, 1, pokemon);
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0xD2);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
        f_DllBattle_00050884(flow, 2, pokemon);
    }
}

static void Fail(Unk_Flow* flow, u8 pokemon) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_0005CCC4(f_DllBattle_00058C4C(flow, pokemon)) == 0) {
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x2FC);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_000511D8(&request->text, f_DllBattle_00071668(0x12));
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000CE4F0 f_DllBattle_000CE4F0
extern "C" void f_DllBattle_000CE4F0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_0006B618(0x53, 1) != 0) {
        f_DllBattle_00050884(flow, 1, pokemon);
        Fail(flow, pokemon);
        f_DllBattle_00050884(flow, 2, pokemon);
    }
}

//! DllBattle:0x000CE820 f_DllBattle_000CE820 set=fpreg
extern "C" void f_DllBattle_000CE820(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u8 target = f_DllBattle_00071668(4);
    if (Guards(flow, pokemon, target) && static_cast<u8>(f_DllBattle_00071668(3)) != target) {
        u16 condition = f_DllBattle_00071668(0x1E);
        if (condition < 6 || condition == 14) {
            *work = f_DllBattle_0006B618(0x42, 1);
        }
    }
}

//! DllBattle:0x000CEB50 f_DllBattle_000CEB50
extern "C" void f_DllBattle_000CEB50(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_0004E7BC(f_DllBattle_00071668(0x12)) != 0) {
        f_DllBattle_0006B618(0x42, 1);
    }
}

//! DllBattle:0x000CF114 f_DllBattle_000CF114 set=fpreg
extern "C" void f_DllBattle_000CF114(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u8 target = f_DllBattle_00071668(2);
    if (Guards(flow, pokemon, target)) {
        f_DllBattle_0006B618(0x42, 1);
    }
}

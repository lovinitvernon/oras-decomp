#include "DllBattle/EventHandlers.h"

// Battle event handlers that use up the held item (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000AF48C f_DllBattle_000AF48C
extern "C" void f_DllBattle_000AF48C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x47) == 0 &&
        static_cast<s32>(f_DllBattle_00071668(0x39)) > 7 &&
        f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, pokemon), CONDITION_HEAL_BLOCK) == 0) {
        f_DllBattle_000508A8(factor);
        f_DllBattle_00050884(flow, 0, pokemon);
    }
}

static void Hurt(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work, u32 kind) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x47) == 0 &&
        f_DllBattle_00050744(f_DllBattle_00071668(0x12)) == 0 && f_DllBattle_00071668(0x1B) == kind) {
        f_DllBattle_000508A8(factor);
        *work = f_DllBattle_00071668(3) + 1;
        Unk_RequestFlags* request = static_cast<Unk_RequestFlags*>(f_DllBattle_0006FCC0(flow, 0, pokemon));
        request->unk_4 |= 2;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B2114 f_DllBattle_000B2114 set=fpreg
extern "C" void f_DllBattle_000B2114(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Hurt(factor, flow, pokemon, work, 1);
}

//! DllBattle:0x000B2A1C f_DllBattle_000B2A1C
extern "C" void f_DllBattle_000B2A1C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_00050780(f_DllBattle_00058C4C(flow, pokemon)) != 0) {
        f_DllBattle_000508A8(factor);
        f_DllBattle_00050884(flow, 0, pokemon);
    }
}

//! DllBattle:0x000B2B24 f_DllBattle_000B2B24 set=fpreg
extern "C" void f_DllBattle_000B2B24(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Hurt(factor, flow, pokemon, work, 2);
}

//! DllBattle:0x000B2C4C f_DllBattle_000B2C4C
extern "C" void f_DllBattle_000B2C4C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(0xC) != 6 && f_DllBattle_0005007C(f_DllBattle_00058C4C(flow, pokemon)) != 0) {
        f_DllBattle_000508A8(factor);
        f_DllBattle_00050884(flow, 0, pokemon);
    }
}

//! DllBattle:0x000B3914 f_DllBattle_000B3914
extern "C" void f_DllBattle_000B3914(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if ((f_DllBattle_00071668(0x2F) & 8) != 0 && f_DllBattle_00071668(2) == pokemon &&
        f_DllBattle_0005007C(f_DllBattle_00058C4C(flow, pokemon)) != 0) {
        f_DllBattle_000508A8(factor);
        f_DllBattle_00050884(flow, 0, pokemon);
    }
}

//! DllBattle:0x000B3CE8 f_DllBattle_000B3CE8
extern "C" void f_DllBattle_000B3CE8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x47) == 0 && f_DllBattle_00071668(0x16) == 10 &&
        f_DllBattle_00078818(f_DllBattle_00058C4C(flow, pokemon), 3, 1) != 0) {
        f_DllBattle_000508A8(factor);
        f_DllBattle_00050884(flow, 0, pokemon);
    }
}

//! DllBattle:0x000B3E7C f_DllBattle_000B3E7C
extern "C" void f_DllBattle_000B3E7C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, pokemon), CONDITION_HEAL_BLOCK) == 0 &&
        f_DllBattle_0005066C(flow, pokemon, 2) != 0) {
        f_DllBattle_000508A8(factor);
        f_DllBattle_00050884(flow, 0, pokemon);
    }
}

//! DllBattle:0x000B3F2C f_DllBattle_000B3F2C
extern "C" void f_DllBattle_000B3F2C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_0005007C(f_DllBattle_00058C4C(flow, pokemon)) != 0) {
        f_DllBattle_000508A8(factor);
        f_DllBattle_00050884(flow, 0, pokemon);
    }
}

//! DllBattle:0x000B3F84 f_DllBattle_000B3F84
extern "C" void f_DllBattle_000B3F84(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_00051254(f_DllBattle_00058C4C(flow, pokemon)) == 0) {
        Unk_RequestFlags* request = static_cast<Unk_RequestFlags*>(f_DllBattle_0006FCC0(flow, 0, pokemon));
        request->unk_4 |= 1;
        f_DllBattle_000508A8(factor);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B42DC f_DllBattle_000B42DC
extern "C" void f_DllBattle_000B42DC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x47) == 0 &&
        static_cast<s32>(f_DllBattle_00071668(0x39)) > 7) {
        f_DllBattle_000508A8(factor);
        *work = f_DllBattle_00071668(3) + 1;
        Unk_RequestFlags* request = static_cast<Unk_RequestFlags*>(f_DllBattle_0006FCC0(flow, 0, pokemon));
        request->unk_4 |= 2;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B4910 f_DllBattle_000B4910
extern "C" void f_DllBattle_000B4910(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x47) == 0 && f_DllBattle_00071668(0x16) == 10 &&
        f_DllBattle_00078818(f_DllBattle_00058C4C(flow, pokemon), 4, 1) != 0) {
        f_DllBattle_000508A8(factor);
        f_DllBattle_00050884(flow, 0, pokemon);
    }
}

//! DllBattle:0x000B4990 f_DllBattle_000B4990
extern "C" void f_DllBattle_000B4990(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0005007C(f_DllBattle_00058C4C(flow, pokemon)) != 0) {
        f_DllBattle_000508A8(factor);
        f_DllBattle_00050884(flow, 0, pokemon);
    }
}

//! DllBattle:0x000B4A28 f_DllBattle_000B4A28 set=fpreg
extern "C" void f_DllBattle_000B4A28(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u32 count = f_DllBattle_00071668(5);
    for (u32 i = 0; i < count; i++) {
        if (f_DllBattle_00071668(static_cast<u8>(i + 6)) == pokemon) {
            if (f_DllBattle_00071668(0x4E) == 0 && f_DllBattle_0004FF6C(flow, pokemon) == 0 &&
                f_DllBattle_0006B98C(flow) == 0 && f_DllBattle_0004FF5C(flow) == 0 &&
                f_DllBattle_000509B4(flow, pokemon) != 0 && f_DllBattle_0004FF3C(flow) != 0) {
                f_DllBattle_000508A8(factor);
                f_DllBattle_00050884(flow, 0, pokemon);
            }
            break;
        }
    }
}

//! DllBattle:0x000B4D0C f_DllBattle_000B4D0C
extern "C" void f_DllBattle_000B4D0C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_0005066C(flow, pokemon, 4) != 0 &&
        f_DllBattle_0006B618(0x11, 2) != 0) {
        f_DllBattle_000508A8(factor);
        f_DllBattle_00050884(flow, 0, pokemon);
    }
}

//! DllBattle:0x000B50B4 f_DllBattle_000B50B4
extern "C" void f_DllBattle_000B50B4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (*work == 0 && f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, pokemon), CONDITION_HEAL_BLOCK) == 0 &&
        f_DllBattle_0005066C(flow, pokemon, 2) != 0) {
        f_DllBattle_000508A8(factor);
        f_DllBattle_00050884(flow, 0, pokemon);
    }
}

//! DllBattle:0x000BA2A8 f_DllBattle_000BA2A8
extern "C" void f_DllBattle_000BA2A8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        f_DllBattle_000508A8(factor);
        f_DllBattle_00050884(flow, 0x29, pokemon);
    }
}

static u32 ItemParam(Unk_EventFactor* factor, u8 param) {
    u16 item = factor->GetSubId();
    return f_DllBattle_00050EB0(item, param);
}

static bool IsHungry(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon) {
    f_DllBattle_00058C4C(flow, pokemon);
    return f_DllBattle_0005066C(flow, pokemon, ItemParam(factor, 3)) != 0;
}

//! DllBattle:0x000B43F4 f_DllBattle_000B43F4
extern "C" void f_DllBattle_000B43F4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (IsHungry(factor, flow, pokemon)) {
        f_DllBattle_000508A8(factor);
        f_DllBattle_00050884(flow, 0, pokemon);
    }
}

// the same with the parameter cut to a byte
static bool IsHungryByte(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon) {
    f_DllBattle_00058C4C(flow, pokemon);
    return f_DllBattle_0005066C(flow, pokemon, static_cast<u8>(ItemParam(factor, 3))) != 0;
}

//! DllBattle:0x000B4894 f_DllBattle_000B4894
extern "C" void f_DllBattle_000B4894(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (IsHungryByte(factor, flow, pokemon)) {
        f_DllBattle_000508A8(factor);
        f_DllBattle_00050884(flow, 0, pokemon);
    }
}

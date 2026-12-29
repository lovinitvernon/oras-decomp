#include "DllBattle/EventHandlers.h"

// Battle event handlers that rewrite a value of the event (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000CC0F8 f_DllBattle_000CC0F8
extern "C" void f_DllBattle_000CC0F8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x16) == 2) {
        f_DllBattle_0006B618(0x19, f_DllBattle_00071668(0x19) + 1);
    }
}

//! DllBattle:0x000CCCBC f_DllBattle_000CCCBC
extern "C" void f_DllBattle_000CCCBC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && static_cast<u16>(f_DllBattle_00071668(0x1E)) == 4) {
        f_DllBattle_0006B618(0x33, f_DllBattle_000A748C(static_cast<s32>(f_DllBattle_00071668(0x33)) / 2, 1));
    }
}

//! DllBattle:0x000CD294 f_DllBattle_000CD294
extern "C" void f_DllBattle_000CD294(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00000860(f_DllBattle_00071668(0x12)) == 1) {
        f_DllBattle_0006B618(0x34, f_DllBattle_000A7498(f_DllBattle_00071668(0x34), 0x1800));
    }
}

//! DllBattle:0x000CD6BC f_DllBattle_000CD6BC
extern "C" void f_DllBattle_000CD6BC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_0004E7BC(f_DllBattle_00071668(0x12)) != 0) {
        f_DllBattle_0006B618(0x49, 1);
    }
}

//! DllBattle:0x000CE9C8 f_DllBattle_000CE9C8
extern "C" void f_DllBattle_000CE9C8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && static_cast<u16>(f_DllBattle_00071668(0x12)) == 0x1F9) {
        f_DllBattle_0006B618(0x36, 0xC00);
    }
}

static u32 ItemParam(Unk_EventFactor* factor, u8 param) {
    u16 item = factor->GetSubId();
    return f_DllBattle_00050EB0(item, param);
}

//! DllBattle:0x000B0F94 f_DllBattle_000B0F94 set=fpreg
extern "C" void f_DllBattle_000B0F94(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        u8 kind = f_DllBattle_00071668(0x56);
        if (kind == 1 || kind == 0) {
            u32 value = f_DllBattle_00071668(0x1F);
            f_DllBattle_0007CBA0(&value, ItemParam(factor, 3));
            f_DllBattle_0006B618(0x1F, value);
        }
    }
}

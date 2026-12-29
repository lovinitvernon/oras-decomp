#include "DllBattle/EventHandlers.h"

// Battle event handlers that rewrite a value of the event (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000C51D8 f_DllBattle_000C51D8
extern "C" void f_DllBattle_000C51D8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x16) == 4) {
        f_DllBattle_0006B618(0x39, 7);
    }
}

//! DllBattle:0x000C57B4 f_DllBattle_000C57B4
extern "C" void f_DllBattle_000C57B4() {
    if (f_DllBattle_00071668(0x16) == 0) {
        f_DllBattle_0006B618(0x16, 12);
    }
}

//! DllBattle:0x000C58C0 f_DllBattle_000C58C0
extern "C" void f_DllBattle_000C58C0() {
    f_DllBattle_0006B618(0x3E, f_DllBattle_00071668(0x3E) + 1);
}

//! DllBattle:0x000C5C3C f_DllBattle_000C5C3C
extern "C" void f_DllBattle_000C5C3C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0004FD94(flow) == 7 && f_DllBattle_00071668(0x15) == 2 &&
        f_DllBattle_000655BC(f_DllBattle_00071668(0x16), 2) == 8) {
        f_DllBattle_0006B618(0x39, 7);
    }
}

//! DllBattle:0x000C5C90 f_DllBattle_000C5C90
extern "C" void f_DllBattle_000C5C90() {
    if (f_DllBattle_00071668(0x16) == 4) {
        f_DllBattle_0006B618(0x4C, 1);
    }
}

//! DllBattle:0x000C6840 f_DllBattle_000C6840
extern "C" void f_DllBattle_000C6840(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 value = f_DllBattle_00071668(0x2D) + 1;
        f_DllBattle_0006B618(0x2D, value);
    }
}

//! DllBattle:0x000C6AF4 f_DllBattle_000C6AF4
extern "C" void f_DllBattle_000C6AF4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        f_DllBattle_0006B618(0x21, f_DllBattle_00071668(0x21) * 2);
    }
}

//! DllBattle:0x000C6D40 f_DllBattle_000C6D40
extern "C" void f_DllBattle_000C6D40(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && static_cast<u8>(f_DllBattle_00071668(0x26)) == 0) {
        f_DllBattle_0006B618(0x27, 10);
    }
}

//! DllBattle:0x000C74BC f_DllBattle_000C74BC
extern "C" void f_DllBattle_000C74BC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x2A) == 1 && f_DllBattle_00071668(0x4E) == 0) {
        u16 move = f_DllBattle_00071668(0x12);
        if (f_DllBattle_000AD990(move) == 0 && f_DllBattle_000004A8(move, 1) == 0) {
            f_DllBattle_0006B618(0x2B, 2);
        }
    }
}

static void TypeUp(u8 pokemon, s32* work, u32 type) {
    *work = 0;
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_00071668(0x16) == 0) {
        *work = f_DllBattle_0006B618(0x16, type);
    }
}

//! DllBattle:0x000C7538 f_DllBattle_000C7538
extern "C" void f_DllBattle_000C7538(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    TypeUp(pokemon, work, 2);
}

static u32 Draw(Unk_Flow* flow, u8 pokemon, u32 type) {
    u8 user = f_DllBattle_00071668(3);
    if (user != pokemon && f_DllBattle_00071668(0x16) == type) {
        u16 move = f_DllBattle_00071668(0x12);
        if (f_DllBattle_0004F5AC(flow, user, pokemon, move) == 0 && f_DllBattle_0005065C(move) == 0 && move != 0x1FB) {
            u8 target = f_DllBattle_00071668(4);
            if (f_DllBattle_0006B618(4, pokemon) != 0 && target != pokemon) {
                return 1;
            }
        }
    }
    return 0;
}

//! DllBattle:0x000C7B30 f_DllBattle_000C7B30 set=fpreg
extern "C" void f_DllBattle_000C7B30(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    *work = Draw(flow, pokemon, 12);
}

static bool Targeted(u8 pokemon) {
    u32 count = f_DllBattle_00071668(5);
    for (u32 i = 0; i < count; i++) {
        if (f_DllBattle_00071668(static_cast<u8>(i + 6)) == pokemon) {
            return true;
        }
    }
    return false;
}

//! DllBattle:0x000C7F38 f_DllBattle_000C7F38
extern "C" void f_DllBattle_000C7F38(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_000504E4(f_DllBattle_00071668(3), pokemon) == 0) {
        if (!Targeted(pokemon)) {
            u16 move = f_DllBattle_00071668(0x12);
            if (f_DllBattle_00000858(move) != 10 && f_DllBattle_000ADA50(move) == 0) {
                return;
            }
        }
        f_DllBattle_0006B618(0x21, static_cast<u8>(f_DllBattle_00071668(0x21) + 1));
    }
}

//! DllBattle:0x000C82EC f_DllBattle_000C82EC set=fpreg
extern "C" void f_DllBattle_000C82EC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    *work = Draw(flow, pokemon, 10);
}

//! DllBattle:0x000C8618 f_DllBattle_000C8618 set=fpreg
extern "C" void f_DllBattle_000C8618(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        *work = f_DllBattle_0006B618(0x21, -f_DllBattle_00071668(0x21));
    }
}

//! DllBattle:0x000C87F8 f_DllBattle_000C87F8
extern "C" void f_DllBattle_000C87F8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    TypeUp(pokemon, work, 0x11);
}

//! DllBattle:0x000C8844 f_DllBattle_000C8844
extern "C" void f_DllBattle_000C8844(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    TypeUp(pokemon, work, 0xE);
}

//! DllBattle:0x000C8C9C f_DllBattle_000C8C9C
extern "C" void f_DllBattle_000C8C9C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x15) == 7) {
        f_DllBattle_0006B618(0x4C, 1);
    }
}

//! DllBattle:0x000C9F38 f_DllBattle_000C9F38
extern "C" void f_DllBattle_000C9F38(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x1B) == 0 && f_DllBattle_00071668(0x2C) > 0x32) {
        f_DllBattle_0006B618(0x2C, 0x32);
    }
}

//! DllBattle:0x000CA248 f_DllBattle_000CA248
extern "C" void f_DllBattle_000CA248(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_00071668(0x45) != 0) {
        f_DllBattle_0006B618(0x36, 0x2000);
    }
}

//! DllBattle:0x000CA284 f_DllBattle_000CA284
extern "C" void f_DllBattle_000CA284(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u16 value = f_DllBattle_00071668(0x27) * 2;
        f_DllBattle_0006B618(0x27, value);
    }
}

//! DllBattle:0x000CAF24 f_DllBattle_000CAF24
extern "C" void f_DllBattle_000CAF24(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00000860(f_DllBattle_00071668(0x12)) == 0) {
        f_DllBattle_0006B618(0x19, f_DllBattle_00071668(0x19) + 1);
    }
}

//! DllBattle:0x000CBB70 f_DllBattle_000CBB70
extern "C" void f_DllBattle_000CBB70(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        f_DllBattle_0006B618(0x29, 6);
    } else if (f_DllBattle_00071668(4) == pokemon) {
        f_DllBattle_0006B618(0x28, 6);
    }
}

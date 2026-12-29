#include "DllBattle/EventHandlers.h"

// Battle event handlers that stop something from happening (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000C7CA8 f_DllBattle_000C7CA8
extern "C" void f_DllBattle_000C7CA8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_00071668(0x2E) == 0) {
        *work = f_DllBattle_0006B618(0x42, 1);
    }
}

//! DllBattle:0x000C80F4 f_DllBattle_000C80F4 set=fpreg
extern "C" void f_DllBattle_000C80F4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u16 move = f_DllBattle_00071668(0x12);
    *work = 0;
    if (move == 0x99 || move == 0x78) {
        if (static_cast<u8>(f_DllBattle_00071668(0x23)) == 0) {
            *work = f_DllBattle_0006B618(0x23, 0x13);
            work[1] = move;
        }
    }
}

//! DllBattle:0x000C86BC f_DllBattle_000C86BC set=fpreg
extern "C" void f_DllBattle_000C86BC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_000504E4(f_DllBattle_00071668(2), pokemon) == 0) {
        u8 list[6];
        u8 count = f_DllBattle_0004FB5C(flow, f_DllBattle_00050AB4(flow, pokemon) | 0x100, list);
        for (u8 i = 0; i < count; i++) {
            if (f_DllBattle_0004FE60(flow, list[i]) == 0) {
                f_DllBattle_0006B618(0x42, 1);
                return;
            }
        }
    }
}

//! DllBattle:0x000C8FAC f_DllBattle_000C8FAC
extern "C" void f_DllBattle_000C8FAC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_0004F9EC(f_DllBattle_0004FD94(flow))) {
        u16 condition = f_DllBattle_00071668(0x1E);
        if (f_DllBattle_0004FE40(condition) || condition == 14) {
            *work = f_DllBattle_0006B618(0x42, 1);
        }
    }
}

//! DllBattle:0x000C9FFC f_DllBattle_000C9FFC
extern "C" void f_DllBattle_000C9FFC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_000504E4(f_DllBattle_00071668(2), pokemon) != 0 && f_DllBattle_0006B618(0x53, 1) != 0) {
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        request->unk_0_23 = 1;
        f_DllBattle_00051210(&request->text, 1, 0x4B);
        f_DllBattle_0007CB7C(&request->text, 0xD0024);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000CA08C f_DllBattle_000CA08C
extern "C" void f_DllBattle_000CA08C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(3) != pokemon) {
        f_DllBattle_0006B618(0x42, 1);
    }
}

//! DllBattle:0x000CA0C8 f_DllBattle_000CA0C8
extern "C" void f_DllBattle_000CA0C8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(3) != pokemon && f_DllBattle_00071668(0x1E) != 8) {
        f_DllBattle_0006B618(0x42, 1);
    }
}

static u32 Immune(u8 pokemon, u32 cause) {
    if (f_DllBattle_00071668(4) == pokemon && static_cast<u16>(f_DllBattle_00071668(0x1E)) == cause) {
        return f_DllBattle_0006B618(0x42, 1);
    }
    return 0;
}

//! DllBattle:0x000CB4DC f_DllBattle_000CB4DC
extern "C" void f_DllBattle_000CB4DC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    *work = Immune(pokemon, 2);
    if (*work == 0) {
        *work = Immune(pokemon, 14);
    }
}

//! DllBattle:0x000CB580 f_DllBattle_000CB580
extern "C" void f_DllBattle_000CB580(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(3) != pokemon) {
        f_DllBattle_00058C4C(flow, pokemon);
        u16 move = f_DllBattle_00071668(0x12);
        if (f_DllBattle_00000438(move) != 0 && move != 0xA5 && static_cast<u8>(f_DllBattle_00071668(0x39)) <= 7 &&
            f_DllBattle_0006B618(0x41, 1) != 0) {
            f_DllBattle_00050884(flow, 1, pokemon);
            Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
            f_DllBattle_00051210(&request->text, 2, 0xD2);
            f_DllBattle_000511D8(&request->text, pokemon);
            f_DllBattle_0006D88C(flow, request);
            f_DllBattle_00050884(flow, 2, pokemon);
        }
    }
}

static void Keep(s32* work, u8 pokemon, u32 stat) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_00071668(3) != pokemon &&
        f_DllBattle_00071668(0x20) == stat && static_cast<s32>(f_DllBattle_00071668(0x21)) < 0) {
        *work = f_DllBattle_0006B618(0x42, 1);
    }
}

//! DllBattle:0x000CB664 f_DllBattle_000CB664
extern "C" void f_DllBattle_000CB664(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Keep(work, pokemon, 2);
}

//! DllBattle:0x000CB960 f_DllBattle_000CB960
extern "C" void f_DllBattle_000CB960(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon) {
        u16 move = f_DllBattle_00071668(0x12);
        if ((move == 0x10F || move == 0x19F) && f_DllBattle_0006B618(0x41, 1) != 0) {
            Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
            request->unk_0_23 = 1;
            f_DllBattle_00051210(&request->text, 2, 210);
            f_DllBattle_000511D8(&request->text, pokemon);
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000CBFCC f_DllBattle_000CBFCC
extern "C" void f_DllBattle_000CBFCC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_0006B618(0x42, 1) != 0) {
        f_DllBattle_00050884(flow, 1, pokemon);
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 210);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
        f_DllBattle_00050884(flow, 2, pokemon);
    }
}

//! DllBattle:0x000CC1D4 f_DllBattle_000CC1D4
extern "C" void f_DllBattle_000CC1D4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    *work = Immune(pokemon, 1);
}

//! DllBattle:0x000CC278 f_DllBattle_000CC278
extern "C" void f_DllBattle_000CC278(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    *work = Immune(pokemon, 5);
}

//! DllBattle:0x000CC304 f_DllBattle_000CC304
extern "C" void f_DllBattle_000CC304(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    *work = Immune(pokemon, 6);
}

//! DllBattle:0x000CE5C0 f_DllBattle_000CE5C0
extern "C" void f_DllBattle_000CE5C0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    *work = Immune(pokemon, 4);
}

//! DllBattle:0x000CC358 f_DllBattle_000CC358
extern "C" void f_DllBattle_000CC358(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Keep(work, pokemon, 6);
}

//! DllBattle:0x000CC64C f_DllBattle_000CC64C
extern "C" void f_DllBattle_000CC64C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        u16 move = f_DllBattle_00071668(0x12);
        work[2] = 0;
        if (move == 0x16B && f_DllBattle_00071668(2) == pokemon) {
            work[2] = f_DllBattle_0006B618(0x23, 0x13);
        }
    }
}

//! DllBattle:0x000CCA54 f_DllBattle_000CCA54
extern "C" void f_DllBattle_000CCA54(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x4F) == 0 &&
        f_DllBattle_0005CCC4(f_DllBattle_00058C4C(flow, pokemon)) == 0 &&
        f_DllBattle_000004A8(static_cast<u16>(f_DllBattle_00071668(0x12)), 4) != 0 &&
        f_DllBattle_0006B618(0x41, 1) != 0) {
        f_DllBattle_0004F328(flow, pokemon, f_DllBattle_00071668(3));
        f_DllBattle_0006B618(0x53, 1);
    }
}

//! DllBattle:0x000CCB54 f_DllBattle_000CCB54
extern "C" void f_DllBattle_000CCB54(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u8 target = f_DllBattle_00071668(4);
    u16 condition = f_DllBattle_00071668(0x1E);
    if (f_DllBattle_000504E4(pokemon, target) != 0 && f_DllBattle_000AD8E0(condition)) {
        *work = f_DllBattle_0006B618(0x42, 1);
        if (*work != 0) {
            f_DllBattle_0006B618(0x44, 1);
        }
    }
}

//! DllBattle:0x000CCEC0 f_DllBattle_000CCEC0
extern "C" void f_DllBattle_000CCEC0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && static_cast<s32>(f_DllBattle_00071668(0x33)) > 0) {
        f_DllBattle_0006B618(0x42, 1);
    }
}

//! DllBattle:0x000CD0BC f_DllBattle_000CD0BC
extern "C" void f_DllBattle_000CD0BC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon) {
        u16 move = f_DllBattle_00071668(0x12);
        if ((move == 0x1BD || move == 0x10D) && f_DllBattle_0006B618(0x41, 1) != 0) {
            f_DllBattle_00050884(flow, 1, pokemon);
            Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
            f_DllBattle_00051210(&request->text, 2, 0xD2);
            f_DllBattle_000511D8(&request->text, pokemon);
            f_DllBattle_0006D88C(flow, request);
            f_DllBattle_00050884(flow, 2, pokemon);
        }
    }
}

//! DllBattle:0x000CD5C4 f_DllBattle_000CD5C4
extern "C" void f_DllBattle_000CD5C4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_000504E4(pokemon, f_DllBattle_00071668(2)) != 0) {
        f_DllBattle_0006B618(0x42, 1);
    }
}

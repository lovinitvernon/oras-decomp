#include "DllBattle/EventHandlers.h"

// Battle event handlers that work on the factor or its words (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000CBA00 f_DllBattle_000CBA00
extern "C" void f_DllBattle_000CBA00(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        f_DllBattle_0004EF08(factor, f_DllBattle_000CE038);
    }
}

//! DllBattle:0x000CBFA8 f_DllBattle_000CBFA8
extern "C" void f_DllBattle_000CBFA8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        *work = 0;
    }
}

//! DllBattle:0x000CC228 f_DllBattle_000CC228
extern "C" void f_DllBattle_000CC228(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && *work == 1) {
        f_DllBattle_0004EEFC(factor);
        *work = 0;
    }
}

static void Kind(Unk_Flow* flow, u8 pokemon, u32 kind) {
    if (f_DllBattle_00071668(2) == pokemon) {
        f_DllBattle_0004EBBC(flow, pokemon, kind);
    }
}

//! DllBattle:0x000CC2CC f_DllBattle_000CC2CC
extern "C" void f_DllBattle_000CC2CC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Kind(flow, pokemon, 4);
}

//! DllBattle:0x000CC468 f_DllBattle_000CC468
extern "C" void f_DllBattle_000CC468(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (*work != 0) {
        f_DllBattle_0004E91C(flow, pokemon, f_DllBattle_0004FD94(flow));
    }
}

//! DllBattle:0x000CC4A0 f_DllBattle_000CC4A0
extern "C" void f_DllBattle_000CC4A0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0006B568(flow, pokemon, 12) != 0) {
        f_DllBattle_0004EAC4(flow, pokemon, 4);
    }
}

//! DllBattle:0x000CC944 f_DllBattle_000CC944
extern "C" void f_DllBattle_000CC944(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    f_DllBattle_0004E9EC(flow, f_DllBattle_00071668(2), pokemon, work, 0x49C);
}

//! DllBattle:0x000CC980 f_DllBattle_000CC980
extern "C" void f_DllBattle_000CC980(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0006B568(flow, pokemon, 10) != 0) {
        f_DllBattle_0004EAC4(flow, pokemon, 4);
    }
}

//! DllBattle:0x000CDCC8 f_DllBattle_000CDCC8
extern "C" void f_DllBattle_000CDCC8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Kind(flow, pokemon, 3);
}

//! DllBattle:0x000CE2C4 f_DllBattle_000CE2C4
extern "C" void f_DllBattle_000CE2C4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0006B568(flow, pokemon, 12) != 0) {
        f_DllBattle_0006D7CC(flow, pokemon, 5, 1);
    }
}

//! DllBattle:0x000C40F0 f_DllBattle_000C40F0
extern "C" bool f_DllBattle_000C40F0(Unk_EventFactor* factor, Unk_Flow* flow, u32 kind, u32 event, u16 id, u8 pokemon) {
    return kind == 2 && (id == 0 || id == 1);
}

extern "C" bool f_DllBattle_000CDEFC(Unk_EventFactor* factor, Unk_Flow* flow, u32 kind, u32 event, u16 id, u8 pokemon);

//! DllBattle:0x000CD4F4 f_DllBattle_000CD4F4
extern "C" void f_DllBattle_000CD4F4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    f_DllBattle_0004EF08(factor, f_DllBattle_000CDEFC);
}

//! DllBattle:0x000CE038 f_DllBattle_000CE038
extern "C" bool f_DllBattle_000CE038(Unk_EventFactor* factor, Unk_Flow* flow, u32 kind, u32 event, u16 id, u8 pokemon) {
    if (kind == 2 && f_DllBattle_0004FEFC(factor->Get3B()) != pokemon) {
        if (id == 0 || id == 1 || id == 2 || id == 3) {
            return true;
        }
    }
    return false;
}

//! DllBattle:0x000CE8D8 f_DllBattle_000CE8D8 set=fpreg
extern "C" bool f_DllBattle_000CE8D8(Unk_EventFactor* factor, Unk_Flow* flow, u32 kind, u32 event, u16 id, u8 pokemon) {
    return kind == 5 && f_DllBattle_000504E4(factor->Get3B(), pokemon) == 0 && f_DllBattle_00000830(id) != 0;
}

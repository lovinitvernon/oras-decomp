#include "DllBattle/EventHandlers.h"

// Battle event handlers that work on the factor or its words (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000C020C f_DllBattle_000C020C
extern "C" void f_DllBattle_000C020C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && *work == 2) {
        f_DllBattle_00051108(factor);
    }
}

//! DllBattle:0x000C2A08 f_DllBattle_000C2A08
extern "C" void f_DllBattle_000C2A08(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    f_DllBattle_0004F038(flow, pokemon, work, 1, 0x2000);
}

static void Drop(Unk_Flow* flow, s32* work) {
    if (*work != 0) {
        f_DllBattle_0004EF9C(flow, work[1]);
        *work = 0;
    }
}

//! DllBattle:0x000C2AA0 f_DllBattle_000C2AA0
extern "C" void f_DllBattle_000C2AA0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Drop(flow, work);
    }
}

//! DllBattle:0x000C368C f_DllBattle_000C368C
extern "C" void f_DllBattle_000C368C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Drop(flow, work);
    }
}

//! DllBattle:0x000C3000 f_DllBattle_000C3000
extern "C" void f_DllBattle_000C3000(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_00071668(0xC) != 8) {
        f_DllBattle_00051108(factor);
    }
}

//! DllBattle:0x000C3850 f_DllBattle_000C3850
extern "C" void f_DllBattle_000C3850(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        f_DllBattle_0004EF08(factor, f_DllBattle_000C40F0);
    }
}

//! DllBattle:0x000C406C f_DllBattle_000C406C
extern "C" void f_DllBattle_000C406C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        f_DllBattle_0004FE34(flow, f_DllBattle_000C4D28(flow, 0, 0));
    }
}

//! DllBattle:0x000C4248 f_DllBattle_000C4248
extern "C" void f_DllBattle_000C4248(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    f_DllBattle_0004F038(flow, pokemon, work, 2, 0x2000);
}

//! DllBattle:0x000C48F0 f_DllBattle_000C48F0
extern "C" void f_DllBattle_000C48F0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    f_DllBattle_0004F038(flow, pokemon, work, 0, 0x1800);
}

//! DllBattle:0x000C9044 f_DllBattle_000C9044
extern "C" void f_DllBattle_000C9044(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    f_DllBattle_0004ECC0(flow, pokemon, 4, 0x11B, 0);
}

static void Kind(Unk_Flow* flow, u8 pokemon, u32 kind) {
    if (f_DllBattle_00071668(2) == pokemon) {
        f_DllBattle_0004EBBC(flow, pokemon, kind);
    }
}

//! DllBattle:0x000C94C0 f_DllBattle_000C94C0
extern "C" void f_DllBattle_000C94C0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Kind(flow, pokemon, 2);
}

//! DllBattle:0x000C9A74 f_DllBattle_000C9A74
extern "C" void f_DllBattle_000C9A74(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    f_DllBattle_0004ECC0(flow, pokemon, 3, 0x11A, 0);
}

//! DllBattle:0x000C9CC4 f_DllBattle_000C9CC4
extern "C" void f_DllBattle_000C9CC4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    f_DllBattle_0004ECC0(flow, pokemon, 7, 0, 1);
}

//! DllBattle:0x000C9CEC f_DllBattle_000C9CEC
extern "C" void f_DllBattle_000C9CEC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Kind(flow, pokemon, 7);
    Kind(flow, pokemon, 11);
}

//! DllBattle:0x000C9E9C f_DllBattle_000C9E9C
extern "C" void f_DllBattle_000C9E9C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Kind(flow, pokemon, 1);
}

//! DllBattle:0x000C9F00 f_DllBattle_000C9F00
extern "C" void f_DllBattle_000C9F00(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Kind(flow, pokemon, 5);
}

//! DllBattle:0x000C9F84 f_DllBattle_000C9F84
extern "C" void f_DllBattle_000C9F84(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Kind(flow, pokemon, 6);
}

//! DllBattle:0x000CAAF4 f_DllBattle_000CAAF4
extern "C" void f_DllBattle_000CAAF4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0006B568(flow, pokemon, 10) != 0) {
        f_DllBattle_0004EAC4(flow, pokemon, 4);
    }
}

//! DllBattle:0x000CAD4C f_DllBattle_000CAD4C
extern "C" void f_DllBattle_000CAD4C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    f_DllBattle_0004EBBC(flow, pokemon, 7);
    f_DllBattle_0004EBBC(flow, pokemon, 11);
}

//! DllBattle:0x000CAE74 f_DllBattle_000CAE74
extern "C" void f_DllBattle_000CAE74(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    f_DllBattle_0004ECC0(flow, pokemon, 5, 0, 1);
}

//! DllBattle:0x000CB0D4 f_DllBattle_000CB0D4
extern "C" void f_DllBattle_000CB0D4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_00071668(0xC) == 7) {
        *work = 0;
    }
}

//! DllBattle:0x000CB18C f_DllBattle_000CB18C
extern "C" void f_DllBattle_000CB18C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    f_DllBattle_0004ECC0(flow, pokemon, 6, 0, 1);
}

//! DllBattle:0x000CB7E0 f_DllBattle_000CB7E0
extern "C" void f_DllBattle_000CB7E0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && *work == 1) {
        f_DllBattle_0004EEFC(factor);
        *work = 0;
    }
}

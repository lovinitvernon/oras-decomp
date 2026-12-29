#include "DllBattle/EventHandlers.h"

// Battle event handlers that work on the factor or its words (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000AD8A0 f_DllBattle_000AD8A0
extern "C" bool f_DllBattle_000AD8A0(u32 value) {
    if (f_DllBattle_00076270(value, data_DllBattle_000DC6B0, 14)) {
        return true;
    }
    return f_DllBattle_00076270(value, data_DllBattle_000DC724, 25);
}

//! DllBattle:0x000AD930 f_DllBattle_000AD930
extern "C" bool f_DllBattle_000AD930(u32 value) {
    if (f_DllBattle_00076270(value, data_DllBattle_000DC6B0, 14)) {
        return true;
    }
    return f_DllBattle_00076270(value, data_DllBattle_000DC6E4, 32);
}

//! DllBattle:0x000AD9D0 f_DllBattle_000AD9D0
extern "C" bool f_DllBattle_000AD9D0(u32 value) {
    if (value == 25) {
        return false;
    }
    if (f_DllBattle_00076270(value, data_DllBattle_000DB270, 2)) {
        return true;
    }
    return f_DllBattle_00076270(value, data_DllBattle_000DC56A, 10);
}

//! DllBattle:0x000ADA60 f_DllBattle_000ADA60
extern "C" bool f_DllBattle_000ADA60(u32 value) {
    if (f_DllBattle_00076270(value, data_DllBattle_000DB270, 2)) {
        return true;
    }
    return f_DllBattle_00076270(value, data_DllBattle_000DC56A, 10);
}

//! DllBattle:0x000ADAA0 f_DllBattle_000ADAA0
extern "C" bool f_DllBattle_000ADAA0(u32 value) {
    if (value == 25) {
        return false;
    }
    if (f_DllBattle_00076270(value, data_DllBattle_000DB270, 2)) {
        return true;
    }
    return f_DllBattle_00076270(value, data_DllBattle_000DC56A, 10);
}

//! DllBattle:0x000B1004 f_DllBattle_000B1004
extern "C" void f_DllBattle_000B1004(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (work[6] != 0) {
        f_DllBattle_0005051C(factor, flow, pokemon, work, 4);
    }
}

//! DllBattle:0x000B1414 f_DllBattle_000B1414
extern "C" void f_DllBattle_000B1414(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (work[6] != 0) {
        f_DllBattle_0005051C(factor, flow, pokemon, work, 1);
    }
}

//! DllBattle:0x000B1704 f_DllBattle_000B1704
extern "C" void f_DllBattle_000B1704(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        f_DllBattle_000B2FAC(factor, flow, pokemon, work, 0);
    }
}

//! DllBattle:0x000B1748 f_DllBattle_000B1748
extern "C" void f_DllBattle_000B1748(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    if (*work == 1) {
        *work = 2;
    }
}

//! DllBattle:0x000B1FB8 f_DllBattle_000B1FB8
extern "C" void f_DllBattle_000B1FB8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (work[6] != 0) {
        f_DllBattle_0005051C(factor, flow, pokemon, work, 0);
    }
}

//! DllBattle:0x000B2348 f_DllBattle_000B2348
extern "C" void f_DllBattle_000B2348(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (work[6] != 0) {
        f_DllBattle_0005051C(factor, flow, pokemon, work, 2);
    }
}

//! DllBattle:0x000B271C f_DllBattle_000B271C
extern "C" void f_DllBattle_000B271C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (work[6] != 0) {
        f_DllBattle_0005051C(factor, flow, pokemon, work, 3);
    }
}

static u32 ItemParam(Unk_EventFactor* factor, u8 param) {
    u16 item = factor->GetSubId();
    return f_DllBattle_00050EB0(item, param);
}

//! DllBattle:0x000B2AC4 f_DllBattle_000B2AC4
extern "C" void f_DllBattle_000B2AC4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        f_DllBattle_00058C4C(flow, pokemon);
        f_DllBattle_000500D4(factor, flow, pokemon, ItemParam(factor, 3), 1);
    }
}

//! DllBattle:0x000B2F8C f_DllBattle_000B2F8C
extern "C" void f_DllBattle_000B2F8C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (work[6] != 0) {
        f_DllBattle_000B2FAC(factor, flow, pokemon, work, 1);
    }
}

//! DllBattle:0x000B32EC f_DllBattle_000B32EC
extern "C" void f_DllBattle_000B32EC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, pokemon), CONDITION_HEAL_BLOCK) == 0) {
        f_DllBattle_000500D4(factor, flow, pokemon, 2, 0);
    }
}

//! DllBattle:0x000B3338 f_DllBattle_000B3338
extern "C" void f_DllBattle_000B3338(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, pokemon), CONDITION_HEAL_BLOCK) == 0) {
        f_DllBattle_000500D4(factor, flow, pokemon, 2, 1);
    }
}

//! DllBattle:0x000B38B4 f_DllBattle_000B38B4
extern "C" void f_DllBattle_000B38B4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        f_DllBattle_00058C4C(flow, pokemon);
        f_DllBattle_000500D4(factor, flow, pokemon, ItemParam(factor, 3), 0);
    }
}

//! DllBattle:0x000B5004 f_DllBattle_000B5004
extern "C" void f_DllBattle_000B5004(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (*work == 0 && f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, pokemon), CONDITION_HEAL_BLOCK) == 0) {
        f_DllBattle_000500D4(factor, flow, pokemon, 2, 0);
    }
}

//! DllBattle:0x000B505C f_DllBattle_000B505C
extern "C" void f_DllBattle_000B505C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (*work == 0 && f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, pokemon), CONDITION_HEAL_BLOCK) == 0) {
        f_DllBattle_000500D4(factor, flow, pokemon, 2, 1);
    }
}

//! DllBattle:0x000BA4B0 f_DllBattle_000BA4B0
extern "C" void f_DllBattle_000BA4B0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        f_DllBattle_000BF9B0(flow, pokemon, f_DllBattle_00071668(6));
    }
}

//! DllBattle:0x000BD220 f_DllBattle_000BD220
extern "C" void f_DllBattle_000BD220(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Unk_Action action;
    if (f_DllBattle_0004F6B4(flow, pokemon, &action) != 0) {
        u8 target = f_DllBattle_00071668(6);
        if (f_DllBattle_000504E4(target, pokemon) == 0) {
            f_DllBattle_00079690(flow, target);
            f_DllBattle_00079690(flow, pokemon);
            if (f_DllBattle_0004F5AC(flow, pokemon, target, 0) == 0) {
                f_DllBattle_0001E530(flow, pokemon);
            }
        }
    }
}

//! DllBattle:0x000BF7F0 f_DllBattle_000BF7F0
extern "C" void f_DllBattle_000BF7F0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u32 count = f_DllBattle_00071668(5);
        for (u32 i = 0; i < count; i++) {
            f_DllBattle_000BF9B0(flow, pokemon, f_DllBattle_00071668(static_cast<u8>(i + 6)));
        }
    }
}

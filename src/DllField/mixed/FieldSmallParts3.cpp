#include "types.h"

// Panes switched on, cards asked for an answer, and the step counter. Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the calls and the numbers.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.

struct Unk_Script;

struct Unk_CardA0 {
    u8 pad_0[0xA0];
    void* unk_A0;
    u8 pad_A4[0x4];
    void* unk_A8;
};

struct Unk_AtA8170 {
    u8 pad_0[0x10];
    Unk_CardA0* unk_10;
};

struct Unk_AtAC638 {
    u8 pad_0[0x10];
    Unk_CardA0* unk_10;
};

struct Unk_AtAD580 {
    u8 pad_0[0xC];
    Unk_CardA0* unk_C;
};

struct Unk_AtADCD8 {
    u8 pad_0[0x10];
    Unk_CardA0* unk_10;
};

struct Unk_At129B8 {
    u8 pad_0[0x24];
    void* unk_24;
};

struct Unk_At14608 {
    u8 pad_0[0x24];
    void* unk_24;
};

struct Unk_Pane8D {
    u8 pad_0[0x8D];
    bool unk_8D;
};

struct Unk_Pane8C {
    u8 pad_0[0x8C];
    bool unk_8C;
};

struct Unk_Pane8E {
    u8 pad_0[0x8E];
    bool unk_8E;
};

struct Unk_Pane94 {
    u8 pad_0[0x94];
    bool unk_94;
};

struct Unk_At694C {
    u8 pad_0[0x60];
    Unk_Pane8D* unk_60;
    u8 pad_64[0x9];
    bool unk_6D;
};

struct Unk_At69B4 {
    u8 pad_0[0x60];
    Unk_Pane8C* unk_60;
    u8 pad_64[0x8];
    bool unk_6C;
};

struct Unk_At69FC {
    u8 pad_0[0x60];
    Unk_Pane8E* unk_60;
    u8 pad_64[0xA];
    bool unk_6E;
};

struct Unk_At6A20 {
    u8 pad_0[0x60];
    Unk_Pane94* unk_60;
    u8 pad_64[0x10];
    bool unk_74;
};

struct Unk_At82510 {
    u8 pad_0[0xC];
    s32 unk_C;
    u8 unk_10;
    u8 unk_11;
};

static void CountStep(Unk_At82510* a0) {
    if (a0->unk_C + 1 >= 0) {
        ++a0->unk_C;
    }
}

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
u32 f_DllField_00001260(void* a0, u32 a1);
u32 f_DllField_000033B0(u32 a0);
u32 f_DllField_000122B8(void* a0);
u32 f_DllField_00013D7C(void* a0);
void f_DllField_00093AA0(void* a0);
}

//! DllField:0x0000694C f_DllField_0000694C set=fpreg
extern "C" void f_DllField_0000694C(Unk_At694C* a0, bool on) {
    Unk_Pane8D* part = a0->unk_60;
    if (part != 0) {
        part->unk_8D = on;
        f_DllField_00093AA0(part);
    }
    a0->unk_6D = on;
}

//! DllField:0x000069B4 f_DllField_000069B4 set=fpreg
extern "C" void f_DllField_000069B4(Unk_At69B4* a0, bool on) {
    Unk_Pane8C* part = a0->unk_60;
    if (part != 0) {
        part->unk_8C = on;
        f_DllField_00093AA0(part);
    }
    a0->unk_6C = on;
}

//! DllField:0x000069FC f_DllField_000069FC set=fpreg
extern "C" void f_DllField_000069FC(Unk_At69FC* a0, bool on) {
    Unk_Pane8E* part = a0->unk_60;
    if (part != 0) {
        part->unk_8E = on;
        f_DllField_00093AA0(part);
    }
    a0->unk_6E = on;
}

//! DllField:0x00006A20 f_DllField_00006A20 set=fpreg
extern "C" void f_DllField_00006A20(Unk_At6A20* a0, bool on) {
    Unk_Pane94* part = a0->unk_60;
    if (part != 0) {
        part->unk_94 = on;
        f_DllField_00093AA0(part);
    }
    a0->unk_74 = on;
}

//! DllField:0x000129B8 f_DllField_000129B8
extern "C" bool f_DllField_000129B8(Unk_At129B8* a0) {
    if (f_DllField_000122B8(a0->unk_24) != 0) {
        return false;
    }
    return true;
}

//! DllField:0x00014608 f_DllField_00014608
extern "C" bool f_DllField_00014608(Unk_At14608* a0) {
    if (f_DllField_00013D7C(a0->unk_24) != 0) {
        return false;
    }
    return true;
}

//! DllField:0x000603A4 ScrCmd_SecretBaseGetGoodsParam
extern "C" u32 ScrCmd_SecretBaseGetGoodsParam(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    u8 kind = args[2];
    if (kind != 0) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    return f_DllField_000033B0(id);
}

//! DllField:0x00082510 f_DllField_00082510
extern "C" void f_DllField_00082510(Unk_At82510* a0, u32 kind) {
    u8* area = &a0->unk_10;
    area[0] = 0;
    area[1] = kind;
    CountStep(a0);
}

//! DllField:0x000A8170 f_DllField_000A8170
extern "C" bool f_DllField_000A8170(Unk_AtA8170* a0) {
    if (f_DllField_00001260(a0->unk_10->unk_A0, 1) != 0) {
        return false;
    }
    return true;
}

//! DllField:0x000AC638 f_DllField_000AC638
extern "C" bool f_DllField_000AC638(Unk_AtAC638* a0) {
    if (f_DllField_00001260(a0->unk_10->unk_A0, 1) != 0) {
        return false;
    }
    return true;
}

//! DllField:0x000AD580 f_DllField_000AD580
extern "C" bool f_DllField_000AD580(Unk_AtAD580* a0) {
    if (f_DllField_00001260(a0->unk_C->unk_A0, 1) != 0) {
        return false;
    }
    return true;
}

//! DllField:0x000ADCD8 f_DllField_000ADCD8
extern "C" bool f_DllField_000ADCD8(Unk_AtADCD8* a0) {
    if (f_DllField_00001260(a0->unk_10->unk_A0, 22) != 0) {
        return false;
    }
    return true;
}

#include "types.h"

// Cards and boards that change side. Names are guesses, but ScrCmd_ ones are the game's.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.

class Unk_Screen {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
};

struct Unk_Team {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_FieldPart {
    u8 pad_0[0x24];
    void* unk_24;
};

struct Unk_Board64 {
    u8 pad_0[0xB60];
    u32 unk_B60;
    u32 unk_B64;
    u8 pad_B68[0x14];
    bool unk_B7C;
};

struct Unk_ContextPart {
    u8 pad_0[0x1C];
    Unk_Team* unk_1C;
    u8 pad_20[0x28];
    Unk_FieldPart* unk_48;
    u8 pad_4C[0x18];
    Unk_Board64* unk_64;
};

struct Unk_Context {
    u8 pad_0[0xC];
    Unk_ContextPart* unk_C;
    void* unk_10;
    u8 pad_14[0x8];
    void* unk_1C;
};

struct Unk_Work90 {
    u8 pad_0[0x1C];
    u16 unk_1C;
};

struct Unk_ScriptWork {
    u8 pad_0[0x90];
    Unk_Work90* unk_90;
};

struct Unk_Script {
    u8 pad_0[0x44];
    Unk_ScriptWork* unk_44;
    void* unk_48;
};

struct Unk_Note {
    u8 pad_0[0x5C];
    bool unk_5C;
};

struct Unk_Card {
    u8 pad_0[0xC0];
    void* unk_C0;
    u8 pad_C4[0x4C];
    void* unk_110;
    u8 pad_114[0x20];
    Unk_Note* unk_134;
};

struct Unk_Run {
    u8 pad_0[0x4];
    Unk_Screen* unk_4;
    u8 pad_8[0x1C];
    u8 unk_24;
    u8 pad_25[0x7];
    u32 unk_2C;
};

struct Unk_RunWork {
    u8 pad_0[0x24];
    Unk_Run* unk_24;
};

extern "C" {
Unk_Context* f_DllField_00001048();
void f_DllField_00003688(Unk_Board64* a0, u32 a1, u32 a2);
void f_DllField_00003778(Unk_Board64* a0);
void f_DllField_00003B18(void* a0);
void f_DllField_00003E48(void* a0, u32 a1);
void f_DllField_0007412C(Unk_Card* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_00072F8C(Unk_Note* a0);
void f_DllField_00008D54(Unk_Run* a0);
void f_DllField_00092B0C(Unk_Screen* a0);
void f_DllField_00009538(Unk_Run* a0);
}

static void StartRun(Unk_Run* run) {
    f_DllField_00008D54(run);
    f_DllField_00092B0C(run->unk_4);
    run->unk_4->vf20();
    run->unk_24 = 1;
}

static bool IsBusy(Unk_Run* run) {
    switch (run->unk_24) {
    case 0:
        StartRun(run);
        break;
    case 1:
        break;
    case 3:
        return false;
    }
    return true;
}

static void SetSide(Unk_Card* card, u32 side) {
    if (side == 1) {
        f_DllField_00003E48(card->unk_110, 1);
        f_DllField_0007412C(card, 0, 0x14, 1);
        f_DllField_0007412C(card, 0, 0x12, 0);
        return;
    }
    f_DllField_00003E48(card->unk_110, 2);
    f_DllField_0007412C(card, 0, 0x14, 0);
    f_DllField_0007412C(card, 0, 0x12, 1);
}

static void UseBoth(Unk_Board64* board) {
    u32 first = board->unk_B60;
    u32 second = board->unk_B64;
    f_DllField_00003688(board, 0, first);
    f_DllField_00003688(board, 1, second);
}

static void SetBoard(Unk_Board64* board, bool on) {
    if (on) {
        if (!board->unk_B7C) {
            UseBoth(board);
        }
        return;
    }
    if (board->unk_B7C) {
        UseBoth(board);
        f_DllField_00003778(board);
    }
}

//! DllField:0x0000D648 f_DllField_0000D648 set=fpreg
extern "C" bool f_DllField_0000D648(Unk_RunWork* work) {
    Unk_Run* run = work->unk_24;
    bool busy = IsBusy(run);
    if (run->unk_2C != 0) {
        --run->unk_2C;
    }
    if (run->unk_4 != 0) {
        run->unk_4->vf20();
        f_DllField_00009538(run);
    }
    if (busy) {
        return false;
    }
    return true;
}

//! DllField:0x00071DC8 f_DllField_00071DC8
extern "C" void f_DllField_00071DC8(Unk_Card* card, u32 side) {
    f_DllField_00003B18(card->unk_C0);
    SetSide(card, side);
    if (card->unk_134 != 0 && !card->unk_134->unk_5C) {
        f_DllField_00072F8C(card->unk_134);
    }
}

//! DllField:0x00095C2C ScrCmd_BattleHouse_SetCommVsTariner
extern "C" s32 ScrCmd_BattleHouse_SetCommVsTariner(Unk_Script* script, const s32* args) {
    Unk_ContextPart* part = f_DllField_00001048()->unk_C;
    s32 on = args[1];
    SetBoard(part->unk_64, on != 0);
    return 0;
}

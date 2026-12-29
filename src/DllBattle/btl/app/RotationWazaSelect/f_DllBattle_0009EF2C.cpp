// file: src/DllBattle/btl/app/RotationWazaSelect/f_DllBattle_0009EF2C.cpp
#include "DllBattle/BattleTypes.h"

// A row of a move menu: name, points and kind of a move (names and
// layouts are guesses; same shape as src/DllBattle/btl/app/shared/MenuMoveLines.cpp,
// with another table of rows).

struct Unk_TextFiles {
    u32 w0;
    u32 file;
    void* words;
};

struct Unk_MoveRow {
    u8 slot;
    u8 unk_1[0x3];
    u32 which;
    u32 w8;
    u32 wC;
    u32 w10;
    u32 w14;
    u32 w18;
    u32 w1C;
    u32 w20;
    u8 b24;
    u8 unk_25[0x3];
    u32 w28[16];
};

struct Unk_Source {
    virtual void* v00();
};

struct Unk_MoveMenu {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14(void* a, u32 b, u32 c, u32 e, u32 f, u32 g);

    u8 tools[0x1c];
    Unk_Source* source;
    u8 unk_24[0xB5];
    u8 uD9;
    u8 who;
    u8 unk_DB[0xB];
    u8 uE6;
    u8 unk_E7[0xD];
    void* pane;
};

extern "C" {
extern const Unk_MoveRow data_DllBattle_000D99FC[];
extern const Unk_TextFiles data_DllBattle_00104BC8;
void f_DllBattle_000016B8(void*, void*, u32, u32, u32);
void f_DllBattle_000016E8(void*, void*, u32, u32, u32);
void f_DllBattle_00001728(void*, void*, u32, void*);
void f_DllBattle_00056148(Unk_BattlePokemon*, u32, u8*, u8*);
void* f_DllBattle_0005ADD4(Unk_BattlePokemon*, u32);
Unk_BattlePokemon* f_DllBattle_00061A04(void*, u32);
}

static Unk_Source* Source(Unk_MoveMenu* me) {
    if (me->source == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return me->source;
}
static Unk_BattlePokemon* Who(Unk_MoveMenu* me) {
    return f_DllBattle_00061A04(Source(me)->v00(), me->who);
}

//! DllBattle:0x0009EF2C f_DllBattle_0009EF2C set=fpreg
extern "C" void f_DllBattle_0009EF2C(Unk_MoveMenu* me, u32 at) {
    Unk_BattlePokemon* who = Who(me);
    who->Get0();
    u8 slot = data_DllBattle_000D99FC[at].slot;
    f_DllBattle_0005ADD4(who, slot);
    u8 now;
    u8 max;
    f_DllBattle_00056148(who, slot, &now, &max);
    f32 rate = static_cast<f32>(now) / static_cast<f32>(max);
    if (rate > 0.5f) {
        for (s32 i = 0; i < 4; i++) {
            f_DllBattle_000016E8(me->tools, me->pane, data_DllBattle_000D99FC[at].w28[i + 0], 1, 1);
        }
    } else if (rate > 0.25f) {
        for (s32 i = 0; i < 4; i++) {
            f_DllBattle_000016E8(me->tools, me->pane, data_DllBattle_000D99FC[at].w28[i + 4], 1, 1);
        }
    } else if (rate > 0.0f) {
        for (s32 i = 0; i < 4; i++) {
            f_DllBattle_000016E8(me->tools, me->pane, data_DllBattle_000D99FC[at].w28[i + 8], 1, 1);
        }
    } else {
        for (s32 i = 0; i < 4; i++) {
            f_DllBattle_000016E8(me->tools, me->pane, data_DllBattle_000D99FC[at].w28[i + 12], 1, 1);
        }
    }
}

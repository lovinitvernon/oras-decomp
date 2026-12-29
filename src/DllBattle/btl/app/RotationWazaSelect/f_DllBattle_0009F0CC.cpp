// file: src/DllBattle/btl/app/RotationWazaSelect/f_DllBattle_0009F0CC.cpp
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

//! DllBattle:0x0009F0CC f_DllBattle_0009F0CC set=fpreg
extern "C" void f_DllBattle_0009F0CC(Unk_MoveMenu* me, u32 at) {
    u32 file = data_DllBattle_00104BC8.file;
    Unk_BattlePokemon* who = Who(me);
    who->Get0();
    u8 slot = data_DllBattle_000D99FC[at].slot;
    void* move = f_DllBattle_0005ADD4(who, slot);
    u8 now;
    u8 max;
    f_DllBattle_00056148(who, slot, &now, &max);
    const Unk_MoveRow* row = &data_DllBattle_000D99FC[at];
    f_DllBattle_00001728(me->tools, me->pane, row->wC, move);
    f_DllBattle_000016B8(me->tools, me->pane, row->w10, file, 0);
    me->v14(me->pane, row->w14, now, 2, 1, 1);
    me->v14(me->pane, row->w18, max, 2, 1, 1);
    f_DllBattle_000016B8(me->tools, me->pane, row->w1C, file, 0x4A);
}

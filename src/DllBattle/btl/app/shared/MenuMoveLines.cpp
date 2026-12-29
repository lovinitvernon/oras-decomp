#include "DllBattle/BattleTypes.h"

// The rows of the menus of moves: name, points and kind of a move
// (all names are guesses).

struct Unk_TextFiles;
struct Unk_MoveRow;
struct Unk_Source;
struct Unk_MoveMenu;
struct Unk_MoveRowB;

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
    u8 unk_F8[0x4];
    void* cursor;
};

struct Unk_MoveRowB {
    u8 slot;
    u8 which;
    u8 unk_2[0x2];
    u32 w4;
    u32 w8;
    u32 wC;
    u32 w10;
    u32 w14;
    u32 w18;
    u32 w1C;
    u8 b20;
    u8 unk_21[0x3];
    u32 w24[16];
};

extern "C" {
extern const Unk_MoveRowB data_DllBattle_000D90A0[];
extern const Unk_MoveRow data_DllBattle_000D9528[];
extern const Unk_TextFiles data_DllBattle_00104BC8;
void f_DllBattle_000016B8(void*, void*, u32, u32, u32);
void f_DllBattle_000016E8(void*, void*, u32, u32, u32);
void f_DllBattle_00001728(void*, void*, u32, void*);
void f_DllBattle_00056148(BattlePokemon*, u32, u8*, u8*);
void* f_DllBattle_0005ADD4(BattlePokemon*, u32);
BattlePokemon* f_DllBattle_00061A04(void*, u32);
}

static Unk_Source* Source(Unk_MoveMenu* me) {
    if (me->source == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return me->source;
}
static BattlePokemon* Who(Unk_MoveMenu* me) {
    return f_DllBattle_00061A04(Source(me)->v00(), me->who);
}

//! DllBattle:0x0009DEE4 f_DllBattle_0009DEE4 set=fpreg
extern "C" void f_DllBattle_0009DEE4(Unk_MoveMenu* me, u32 at) {
    u32 file = data_DllBattle_00104BC8.file;
    BattlePokemon* who = Who(me);
    who->GetSavedPokemon();
    u8 slot = data_DllBattle_000D9528[at].slot;
    void* move = f_DllBattle_0005ADD4(who, slot);
    u8 now;
    u8 max;
    f_DllBattle_00056148(who, slot, &now, &max);
    const Unk_MoveRow* row = &data_DllBattle_000D9528[at];
    f_DllBattle_00001728(me->tools, me->pane, row->wC, move);
    f_DllBattle_000016B8(me->tools, me->pane, row->w10, file, 0);
    me->v14(me->pane, row->w14, now, 2, 1, 1);
    me->v14(me->pane, row->w18, max, 2, 1, 1);
    f_DllBattle_000016B8(me->tools, me->pane, row->w1C, file, 0x4A);
}

//! DllBattle:0x00099B24 f_DllBattle_00099B24 set=fpreg
extern "C" void f_DllBattle_00099B24(Unk_MoveMenu* me, u32 at) {
    u32 file = data_DllBattle_00104BC8.file;
    BattlePokemon* who = Who(me);
    who->GetSavedPokemon();
    u8 slot = data_DllBattle_000D90A0[at].slot;
    void* move = f_DllBattle_0005ADD4(who, slot);
    u8 now;
    u8 max;
    f_DllBattle_00056148(who, slot, &now, &max);
    const Unk_MoveRowB* row = &data_DllBattle_000D90A0[at];
    f_DllBattle_00001728(me->tools, me->pane, row->w8, move);
    f_DllBattle_000016B8(me->tools, me->pane, row->wC, file, 0);
    me->v14(me->pane, row->w10, now, 2, 1, 1);
    me->v14(me->pane, row->w14, max, 2, 1, 1);
    f_DllBattle_000016B8(me->tools, me->pane, row->w18, file, 0x4A);
}

//! DllBattle:0x0009DD44 f_DllBattle_0009DD44 set=fpreg
extern "C" void f_DllBattle_0009DD44(Unk_MoveMenu* me, u32 at) {
    BattlePokemon* who = Who(me);
    who->GetSavedPokemon();
    u8 slot = data_DllBattle_000D9528[at].slot;
    f_DllBattle_0005ADD4(who, slot);
    u8 now;
    u8 max;
    f_DllBattle_00056148(who, slot, &now, &max);
    f32 rate = static_cast<f32>(now) / static_cast<f32>(max);
    if (rate > 0.5f) {
        for (s32 i = 0; i < 4; i++) {
            f_DllBattle_000016E8(me->tools, me->pane, data_DllBattle_000D9528[at].w28[i + 0], 1, 1);
        }
    } else if (rate > 0.25f) {
        for (s32 i = 0; i < 4; i++) {
            f_DllBattle_000016E8(me->tools, me->pane, data_DllBattle_000D9528[at].w28[i + 4], 1, 1);
        }
    } else if (rate > 0.0f) {
        for (s32 i = 0; i < 4; i++) {
            f_DllBattle_000016E8(me->tools, me->pane, data_DllBattle_000D9528[at].w28[i + 8], 1, 1);
        }
    } else {
        for (s32 i = 0; i < 4; i++) {
            f_DllBattle_000016E8(me->tools, me->pane, data_DllBattle_000D9528[at].w28[i + 12], 1, 1);
        }
    }
}

//! DllBattle:0x00099980 f_DllBattle_00099980 set=fpreg
extern "C" void f_DllBattle_00099980(Unk_MoveMenu* me, u32 at) {
    BattlePokemon* who = Who(me);
    who->GetSavedPokemon();
    u8 slot = data_DllBattle_000D90A0[at].slot;
    f_DllBattle_0005ADD4(who, slot);
    u8 now;
    u8 max;
    f_DllBattle_00056148(who, slot, &now, &max);
    f32 rate = static_cast<f32>(now) / static_cast<f32>(max);
    if (rate > 0.5f) {
        for (s32 i = 0; i < 4; i++) {
            f_DllBattle_000016E8(me->tools, me->pane, data_DllBattle_000D90A0[at].w24[i + 0], 1, 1);
        }
    } else if (rate > 0.25f) {
        for (s32 i = 0; i < 4; i++) {
            f_DllBattle_000016E8(me->tools, me->pane, data_DllBattle_000D90A0[at].w24[i + 4], 1, 1);
        }
    } else if (rate > 0.0f) {
        for (s32 i = 0; i < 4; i++) {
            f_DllBattle_000016E8(me->tools, me->pane, data_DllBattle_000D90A0[at].w24[i + 8], 1, 1);
        }
    } else {
        for (s32 i = 0; i < 4; i++) {
            f_DllBattle_000016E8(me->tools, me->pane, data_DllBattle_000D90A0[at].w24[i + 12], 1, 1);
        }
    }
}

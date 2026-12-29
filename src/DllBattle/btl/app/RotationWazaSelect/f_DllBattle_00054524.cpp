// file: src/DllBattle/btl/app/RotationWazaSelect/f_DllBattle_00054524.cpp
// Type and field names are guesses; only the offsets, values and calls are the game's.
#include "DllBattle/BattleTypes.h"

struct Unk_MoveRow {
    u8 slot;
    u8 unk_1[3];
    u32 button;
    u32 w8;
    u32 panes[6];
    u8 icon;
    u8 unk_25[3];
    u32 w28[16];
};
struct Unk_ButtonRow {
    u8 slot;
    u8 id;
    u8 unk_2[6];
    void* text;
    u8 unk_C[3];
    u8 paneOn;
    u8 paneOff;
    u8 unk_11[7];
};
struct Unk_Source {
    virtual void* v00();
};
struct Unk_MoveMenu {
    u32 unk_0;
    u8 tools[0x1c];
    Unk_Source* source;
    u8 unk_24[0xB5];
    u8 uD9;
    u8 who;
    u8 unk_DB[5];
    u8 uE0;
    u8 unk_E1[0x13];
    void* pane;
    u8 unk_F8[4];
    void* buttons;
};
extern "C" {
extern const Unk_MoveRow data_DllBattle_000D99FC[];
extern const Unk_ButtonRow data_DllBattle_000D9924[];
void* f_DllBattle_0005ADD4(Unk_BattlePokemon*, u32);
Unk_BattlePokemon* f_DllBattle_00061A04(void*, u32);
void f_DllBattle_000016E0(void*, void*, u32);
u32 f_DllBattle_00000440(void*);
void f_DllBattle_0009F0CC(Unk_MoveMenu*, u32);
void f_DllBattle_000016B0(void*, void*, u32, u32);
void f_DllBattle_000016E8(void*, void*, u32, u32, u32);
void f_DllBattle_00001700(void*, void*, u32, u32);
void f_DllBattle_000016F8(void*, void*, u32, u32);
void f_DllBattle_000582DC(void*, void*, u32, u32);
void f_DllBattle_0009EF2C(Unk_MoveMenu*, u32);
void f_DllBattle_00001600(void*, u32, u32);
void f_DllBattle_0009EB14(Unk_MoveMenu*, u32);
void f_DllBattle_000015F0(void*, u32, u32);
}
//! DllBattle:0x00054524 f_DllBattle_00054524
static Unk_Source* Source(Unk_MoveMenu* me) {
    if (me->source == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return me->source;
}
static Unk_BattlePokemon* Who(Unk_MoveMenu* me) {
    return f_DllBattle_00061A04(Source(me)->v00(), me->who);
}
static bool IsFree(const Unk_MoveMenu* me) {
    if (!me->uE0) {
        return false;
    }
    if (me->uD9) {
        return false;
    }
    return true;
}
static void ShowState(Unk_MoveMenu* me, u32 button) {
    if (!IsFree(me)) {
        f_DllBattle_000016E8(me->tools, me->pane, data_DllBattle_000D9924[button].paneOff, 1, 1);
        f_DllBattle_00001600(me->buttons, button, 0);
        return;
    }
    f_DllBattle_000016E8(me->tools, me->pane, data_DllBattle_000D9924[button].paneOn, 1, 1);
    f_DllBattle_000015F0(me->buttons, button, 0);
}
static void ShowMove(Unk_MoveMenu* me, u32 at, const Unk_MoveRow& row, void* move) {
    u32 type = f_DllBattle_00000440(move);
    f_DllBattle_0009F0CC(me, at);
    f_DllBattle_000016B0(me->tools, me->pane, row.panes[0], 1);
    f_DllBattle_000016B0(me->tools, me->pane, row.panes[1], 1);
    f_DllBattle_000016B0(me->tools, me->pane, row.panes[2], 1);
    f_DllBattle_000016B0(me->tools, me->pane, row.panes[3], 1);
    f_DllBattle_000016B0(me->tools, me->pane, row.panes[4], 1);
    f_DllBattle_000016B0(me->tools, me->pane, row.panes[5], 1);
    f_DllBattle_000016E8(me->tools, me->pane, row.icon, 1, 1);
    f_DllBattle_00001700(me->tools, me->pane, row.icon, 0);
    f_DllBattle_000016F8(me->tools, me->pane, row.icon, type);
    f_DllBattle_000582DC(me, me->pane, row.panes[5], type);
    f_DllBattle_0009EF2C(me, at);
}
extern "C" void f_DllBattle_00054524(Unk_MoveMenu* me, u32 at) {
    Unk_BattlePokemon* who = Who(me);
    who->Get0();
    void* move = 0;
    u8 slot = data_DllBattle_000D99FC[at].slot;
    if (who->GetMoveCount() > slot) {
        move = f_DllBattle_0005ADD4(who, slot);
    }
    u32 button = data_DllBattle_000D99FC[at].button;
    f_DllBattle_000016E0(me->tools, me->pane, data_DllBattle_000D9924[button].paneOn);
    f_DllBattle_000016E0(me->tools, me->pane, data_DllBattle_000D9924[button].paneOff);
    if (move == 0) {
        f_DllBattle_0009EB14(me, at);
        f_DllBattle_000016E8(me->tools, me->pane, data_DllBattle_000D9924[button].paneOff, 1, 1);
        f_DllBattle_00001600(me->buttons, button, 0);
        return;
    }
    ShowMove(me, at, data_DllBattle_000D99FC[at], move);
    ShowState(me, button);
}

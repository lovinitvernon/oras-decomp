// file: src/main/unsorted/f_DllBattle_0005507C__DllBattle_0x0005507C.cpp
// Type and field names are guesses; only the offsets, values and calls are the game's.
#include "DllBattle/BattleTypes.h"

struct Unk_RowA {
    u8 slot;
    u8 button;
    u8 unk_2[0x1a];
    u32 text;
    u8 icon;
    u8 unk_21[0x43];
};
struct Unk_ButtonA {
    u8 unk_0[0x17];
    u8 paneOn;
    u8 paneOff;
    u8 unk_19[7];
};
struct Unk_RowB {
    u8 slot;
    u8 unk_1[3];
    u32 button;
    u8 unk_8[0x18];
    u32 text;
    u8 icon;
    u8 unk_25[0x43];
};
struct Unk_ButtonB {
    u8 unk_0[0xf];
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
    u8 unk_DB[0x19];
    void* pane;
    u8 unk_F8[4];
    void* buttons;
};
extern "C" {
extern const Unk_RowB data_DllBattle_000D9528[];
extern const Unk_ButtonB data_DllBattle_000D9468[];
void* f_DllBattle_0005ADD4(Unk_BattlePokemon*, u32);
Unk_BattlePokemon* f_DllBattle_00061A04(void*, u32);
void f_DllBattle_000016E0(void*, void*, u32);
u32 f_DllBattle_00000440(void*);
void f_DllBattle_000016E8(void*, void*, u32, u32, u32);
void f_DllBattle_00001700(void*, void*, u32, u32);
void f_DllBattle_000016F8(void*, void*, u32, u32);
void f_DllBattle_000582DC(void*, void*, u32, u32);
void f_DllBattle_00001600(void*, u32, u32);
void f_DllBattle_000015F0(void*, u32, u32);
void f_DllBattle_0009DEE4(Unk_MoveMenu*, u32);
void f_DllBattle_0009DC90(Unk_MoveMenu*, u32);
void f_DllBattle_0009DD44(Unk_MoveMenu*, u32);
void f_DllBattle_0009D870(Unk_MoveMenu*, u32);
}
//! DllBattle:0x0005507C f_DllBattle_0005507C set=fpreg
static Unk_Source* Source(Unk_MoveMenu* me) {
    if (me->source == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return me->source;
}
static Unk_BattlePokemon* Who(Unk_MoveMenu* me) {
    return f_DllBattle_00061A04(Source(me)->v00(), me->who);
}
static void ShowState(Unk_MoveMenu* me, u32 button) {
    if (me->uD9) {
        f_DllBattle_000016E8(me->tools, me->pane, data_DllBattle_000D9468[button].paneOff, 1, 1);
        f_DllBattle_00001600(me->buttons, button, 0);
        return;
    }
    f_DllBattle_000016E8(me->tools, me->pane, data_DllBattle_000D9468[button].paneOn, 1, 1);
    f_DllBattle_000015F0(me->buttons, button, 0);
}
static void ShowMove(Unk_MoveMenu* me, u32 at, void* move) {
    u32 type = f_DllBattle_00000440(move);
    f_DllBattle_0009DEE4(me, at);
    f_DllBattle_0009DC90(me, at);
    f_DllBattle_000016E8(me->tools, me->pane, data_DllBattle_000D9528[at].icon, 1, 1);
    f_DllBattle_00001700(me->tools, me->pane, data_DllBattle_000D9528[at].icon, 0);
    f_DllBattle_000016F8(me->tools, me->pane, data_DllBattle_000D9528[at].icon, type);
    f_DllBattle_000582DC(me, me->pane, data_DllBattle_000D9528[at].text, type);
    f_DllBattle_0009DD44(me, at);
}
extern "C" void f_DllBattle_0005507C(Unk_MoveMenu* me, u32 at) {
    Unk_BattlePokemon* who = Who(me);
    who->Get0();
    void* move = 0;
    u8 slot = data_DllBattle_000D9528[at].slot;
    if (who->GetMoveCount() > slot) {
        move = f_DllBattle_0005ADD4(who, slot);
    }
    u32 button = data_DllBattle_000D9528[at].button;
    f_DllBattle_000016E0(me->tools, me->pane, data_DllBattle_000D9468[button].paneOn);
    f_DllBattle_000016E0(me->tools, me->pane, data_DllBattle_000D9468[button].paneOff);
    if (move == 0) {
        f_DllBattle_0009D870(me, at);
        f_DllBattle_000016E8(me->tools, me->pane, data_DllBattle_000D9468[button].paneOff, 1, 1);
        f_DllBattle_00001600(me->buttons, button, 0);
        return;
    }
    ShowMove(me, at, move);
    ShowState(me, button);
}

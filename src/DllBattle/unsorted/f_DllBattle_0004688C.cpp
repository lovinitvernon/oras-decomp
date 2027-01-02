// file: src/main/unsorted/f_DllBattle_0004688C.cpp
#include "DllBattle/BattleView.h"

// A trainer's pokemon change places in a triple battle: what the view does first (all names are guesses).

struct Unk_Turned {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual f32 Turn();
};

struct Unk_ShiftView {
    u8 unk_0[0x174];
    Unk_Turned* trainers[2];
    u8 unk_17C[0x5AA];
    u8 kind;  // 2: the one on the right comes to the middle
    u8 unk_727;
    f32 turn;
};

extern "C" {
void f_DllBattle_00000240(u32 sound, u32 a, s32 b, u32 c);
void f_DllBattle_0005E970(Unk_ViewData* data, u32 i);
void f_DllBattle_0005E9B0(Unk_View* view, u32 a, u32 b);
}

static void Play(Unk_View* view, u32 sound, u32 b, s32 a) {
    if (!view->IsSkipping2()) {
        f_DllBattle_00000240(sound, 0, a, b);
    }
}

static void TakeTurn(Unk_ShiftView* shift, u32 i) {
    shift->turn = shift->trainers[i]->Turn();
}

static void Reset(Unk_View* const& view, const u8& none) {
    f_DllBattle_0007611C(view->targets, none);
    view->user = none;
    view->target = none;
    view->mirrored = 0;
}

//! DllBattle:0x0004688C f_DllBattle_0004688C set=fpreg
extern "C" void f_DllBattle_0004688C(Unk_View* view, u32 who, u8 kind) {
    Unk_ShiftView* shift = reinterpret_cast<Unk_ShiftView*>(view);
    data_DllBattle_00109364.Set(0x147C);
    Reset(view, 0xFF);
    if (view->v31() == who) {
        view->user = 0;
        TakeTurn(shift, 0);
    } else {
        view->user = 1;
        TakeTurn(shift, 1);
    }
    shift->kind = kind;
    if (!view->IsSkipping()) {
        Play(view, 0xD0026, 0, -1);
        view->unk_6B8 = 0;
    } else {
        if (view->user == 0) {
            if (shift->kind == 2) {
                f_DllBattle_0005E9B0(view, 0, 4);
                f_DllBattle_0005E9B0(view, 2, 4);
            } else {
                f_DllBattle_0005E9B0(view, 0, 2);
                f_DllBattle_0005E9B0(view, 4, 2);
            }
            f_DllBattle_0005E970(view->data, 0);
            f_DllBattle_0005E970(view->data, 2);
            f_DllBattle_0005E970(view->data, 4);
        } else {
            if (shift->kind == 2) {
                f_DllBattle_0005E9B0(view, 1, 5);
                f_DllBattle_0005E9B0(view, 3, 5);
            } else {
                f_DllBattle_0005E9B0(view, 1, 3);
                f_DllBattle_0005E9B0(view, 5, 3);
            }
            f_DllBattle_0005E970(view->data, 1);
            f_DllBattle_0005E970(view->data, 3);
            f_DllBattle_0005E970(view->data, 5);
        }
        view->v77();
    }
}

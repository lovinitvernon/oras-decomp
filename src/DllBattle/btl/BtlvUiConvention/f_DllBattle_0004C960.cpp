// file: src/DllBattle/btl/BtlvUiConvention/f_DllBattle_0004C960.cpp
#include "types.h"
extern "C" bool f_DllBattle_000004E8(void* work, s32 anim);
extern "C" void f_DllBattle_000004E0(void* work, s32 anim);
extern "C" void f_DllBattle_00000500(void* work, s32 anim, u32 value);
extern "C" void f_DllBattle_000004D0(void* work, s32 anim, u32 value);
extern "C" void f_DllBattle_000004D8(void* work, s32 anim, f32 frame);
struct Unk_Convention {
    virtual void v0();
    u8 unk_4[0x14];
    void* work;
    u8 unk_1C[0xA4];
    u8 ready;
    s32 wait;
    u32 state;
    u32 time;
    u8 unk_D0[0x4];
    s32 anim;
    s32 nextAnim;
    u8 changing;
};
extern "C" void f_DllBattle_0004C044(Unk_Convention* ui);
static void SetAnime(void* work, s32 anim, u32 value) {
    f_DllBattle_00000500(work, anim, value);
}
static void StartAnime(Unk_Convention* ui, s32 anim) {
    SetAnime(ui->work, anim, 0);
    f_DllBattle_000004D0(ui->work, anim, 1);
    f_DllBattle_000004D8(ui->work, anim, 0.0f);
}
//! DllBattle:0x0004C960 f_DllBattle_0004C960
extern "C" void f_DllBattle_0004C960(Unk_Convention* ui) {
    if (!ui->ready) {
        return;
    }
    if (ui->changing && (ui->anim < 0 || f_DllBattle_000004E8(ui->work, ui->anim))) {
        s32 next = ui->nextAnim;
        if (ui->anim >= 0) {
            f_DllBattle_000004E0(ui->work, ui->anim);
        }
        if (ui->anim != next) {
            StartAnime(ui, next);
        }
        ui->anim = next;
        ui->changing = 0;
    }
    switch (ui->state) {
    case 0:
        break;
    case 1:
        if (--ui->wait < 0) {
            ui->state = 2;
            ui->time = 0x78;
        }
        break;
    case 2:
        f_DllBattle_0004C044(ui);
        break;
    }
}

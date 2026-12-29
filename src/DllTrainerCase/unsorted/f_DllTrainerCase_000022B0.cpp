// file: src/main/unsorted/f_DllTrainerCase_000022B0__DllTrainerCase_0x000022B0.cpp
#include "types.h"
//! DllTrainerCase:0x000022B0 f_DllTrainerCase_000022B0 set=fpreg
// Names are guesses; only the offsets come from the game.
struct Unk_Vec3 { f32 x; f32 y; f32 z; };
struct Unk_BadgeModel {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17();
    virtual void SetShown(u32 on);
};
struct Unk_BadgeRow {
    u32 framePane;
    u32 lockedPane;
    u32 ownedPane;
    u32 model;
    u32 ownedText;
    u32 lockedText;
    u32 unk_18[3];
};
struct Unk_BadgeView {
    u8 unk_0[0x5C];
    void* mover;
    u8 unk_60[0x14];
    void* files;
    void* scene;
    u8 unk_7C[0x24];
    void* tool;
    u32 at;
    u32 count;
    u8 unk_AC[0xD4];
    Unk_Vec3 turn;
    u8 unk_18C[9];
    u8 isTurning;
};
extern "C" {
void f_DllTrainerCase_000001B8(u32, u32, u32);
void* f_DllTrainerCase_00000238(Unk_BadgeView*, u32);
void f_DllTrainerCase_00000478(void*, void*, u32);
void f_DllTrainerCase_00002054(Unk_BadgeView*, u32);
void* f_DllTrainerCase_00000258(Unk_BadgeView*);
void f_DllTrainerCase_00000340(void*, u32, u32, u32, void*);
void f_DllTrainerCase_00000260(void*, u32, u32, u32);
Unk_BadgeModel* f_DllTrainerCase_000002E0(void*, u32);
void f_DllTrainerCase_000002C8(void*, u32, u32, u32, u32);
void f_DllTrainerCase_00000480(Unk_BadgeModel*, const Unk_Vec3*);
void f_DllTrainerCase_00000488(u32, u32, s32, u32);
extern const u32 data_DllTrainerCase_00004028[];
extern const Unk_BadgeRow data_DllTrainerCase_00004048[];
}
extern "C" void f_DllTrainerCase_000022B0(Unk_BadgeView* me, u32 at, u32 isForced) {
    if (at >= 8) {
        f_DllTrainerCase_000001B8(0, 0, 0);
    }
    u32 last = me->at;
    me->at = at;
    f_DllTrainerCase_00000478(me->tool, f_DllTrainerCase_00000238(me, 1), data_DllTrainerCase_00004028[at]);
    u32 text = me->count > at ? data_DllTrainerCase_00004048[at].ownedText : data_DllTrainerCase_00004048[at].lockedText;
    f_DllTrainerCase_00002054(me, 2);
    f_DllTrainerCase_00000340(f_DllTrainerCase_00000258(me), 0, 0x199, text, me->files);
    for (s32 i = 0; i < 8; i++) {
        f_DllTrainerCase_00000260(f_DllTrainerCase_00000258(me), 0, data_DllTrainerCase_00004048[i].framePane, 0);
        Unk_BadgeModel* model = f_DllTrainerCase_000002E0(me->scene, data_DllTrainerCase_00004048[i].model);
        if (model != 0) {
            model->SetShown(0);
        }
    }
    f_DllTrainerCase_00000260(f_DllTrainerCase_00000258(me), 0, data_DllTrainerCase_00004048[me->at].framePane, 1);
    if (me->count > me->at) {
        f_DllTrainerCase_00000260(f_DllTrainerCase_00000258(me), 0, data_DllTrainerCase_00004048[me->at].ownedPane, 1);
        if (isForced || me->at != last) {
            f_DllTrainerCase_000002C8(me->mover, 0, 1, 1, 1);
        }
        Unk_BadgeModel* model = f_DllTrainerCase_000002E0(me->scene, data_DllTrainerCase_00004048[me->at].model);
        if (model != 0) {
            model->SetShown(1);
        }
        if (isForced || me->at != last) {
            me->turn.x = 0.0f;
            me->turn.y = 0.0f;
            me->turn.z = 0.0f;
        }
        if (model != 0) {
            f_DllTrainerCase_00000480(model, &me->turn);
        }
        me->isTurning = 1;
        f_DllTrainerCase_00000260(f_DllTrainerCase_00000258(me), 0, data_DllTrainerCase_00004048[me->at].lockedPane, 0);
    } else {
        f_DllTrainerCase_00000260(f_DllTrainerCase_00000258(me), 0, data_DllTrainerCase_00004048[me->at].ownedPane, 0);
        Unk_BadgeModel* model = f_DllTrainerCase_000002E0(me->scene, data_DllTrainerCase_00004048[me->at].model);
        if (model != 0) {
            model->SetShown(0);
        }
        f_DllTrainerCase_00000260(f_DllTrainerCase_00000258(me), 0, data_DllTrainerCase_00004048[me->at].lockedPane, 1);
        me->isTurning = 0;
    }
    if (isForced || me->at != last) {
        f_DllTrainerCase_00000488(0x60004, 0, -1, 0);
    }
}
